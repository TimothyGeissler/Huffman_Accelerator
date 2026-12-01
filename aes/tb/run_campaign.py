#!/usr/bin/env python3
"""Release build entry for the AES suite (one AES-local entry point).

Gate 1 discipline (handoff section 3):
  * the expected case matrix is enumerated BEFORE launch (printed and
    stored in <run>/plan.json);
  * every case gets a fresh result path keyed by (run, source identity,
    simulator, width, test, seed/workload, period);
  * the run aborts with a nonzero exit on assertion/lint failures,
    missing, malformed or stale results, unexpected skips, missing seeds
    and incorrect workload lengths;
  * unit-only cases (D1 primitives, D2 key bank, D2 round trace) are
    marked explicitly in the matrix.

Usage:

    run_campaign.py <action> [options]

Actions:
    build         elaborate every supported configuration (matrix)
    lint          verilator lint all widths + unsupported-width rejection
    directed      D1..D7 directed suite on both simulators, all widths,
                  plus the permanent scoreboard regression and the
                  legacy phase-0 reproduction
    netlist       generic-netlist replay (Yosys synth) at L=1/L=2 plus
                  RTL-vs-netlist public-port trace comparison
    mutation      corrupted / swapped / duplicate-result detection and
                  clean controls
    random        constrained-random campaign (16 Verilator seeds; Icarus
                  replays the first four per width + edge-for-edge
                  trace compare + coverage bins)
    benchmarks    B1-B4 cycle performance runs, all widths; B1/B2 at two
                  clock periods for L=1 and L=32
    legacy        phase-0 legacy reproduction only (OBS0/OBS1/OBS2)
    all           everything above, in phase order

Options: --sims icarus,verilator --widths 1,2,... --seeds N --keep
Env: ICARUS/YOSYS/VERILATOR binaries from PATH (see aes/env.sh).
"""
import argparse
import hashlib
import json
import os
import subprocess
import sys
import time
import xml.etree.ElementTree as ET
from pathlib import Path

HERE = Path(__file__).resolve().parent
AES = HERE.parent
TB = HERE
BUILD = AES / "build"

WIDTHS = [1, 2, 4, 8, 16, 32]
SUPPORTED = tuple(WIDTHS)
PERIOD_DEFAULT = 10.0
PERIOD_ALT = 2.5
SEEDS_DEFAULT = 16
MIN_RETIRE_PER_SEED = 64
QUOTA_VERILATOR = 16 * 64 * len(WIDTHS)      # 6,144 retired batches
QUOTA_ICARUS = 4 * 64 * len(WIDTHS)          # 1,536 retired batches
SNAPSHOT_TRIAL = Path(
    os.environ.get("AES_SNAPSHOT_TRIAL",
                   "/home/timdg/Documents/Projects/"
                   "aes-hermes-trial-v1/experiment/runs/B/work"))
SNAPSHOT_BASE = "f0ed6fa6a1fe0e747e8fc72ac633c8e10ae9632d"

DIRECTED_TESTS = ["d2_kat", "d3_b2b_rekey", "d4_reset", "d5_flow",
                  "d5_priority", "d5_source_violation", "d6_lanes",
                  "d7_timing_trace"]
NETLIST_TESTS = ["d2_kat", "d3_b2b_rekey", "d4_reset", "d5_flow",
                 "d6_lanes"]
MUT_TOPS = ("aes_top_corrupt", "aes_top_swap", "aes_top_dup")


def env_tools():
    return dict(
        icarus=os.environ.get("IVERILOG", "iverilog"),
        vvp=os.environ.get("VVP", "vvp"),
        verilator=os.environ.get("VERILATOR", "verilator"),
        yosys=os.environ.get("YOSYS", "yosys"),
    )


def _verilator_make_env_fix():
    """Force a known-good interpreter for Verilator's make steps.

    verilated.mk hardcodes ``PYTHON3 = python3`` and runs it for the
    includer/module-deps steps.  The cocotb runner exports
    ``PYTHONPATH=<this interpreter's sys.path>`` to every subprocess; on
    this host the first ``python3`` on PATH is an unrelated Hermes-managed
    3.14 venv, which then loads the 3.12 stdlib from PYTHONPATH and dies
    with "SRE module mismatch".  Command-line make variables outrank
    makefile assignments, so pass PYTHON3=<this interpreter> via
    MAKEFLAGS (the campaign interpreter is consistent with the PYTHONPATH
    the runner sets)."""
    if sys.platform.startswith("win"):
        return
    extra = f"PYTHON3={sys.executable}"
    cur = os.environ.get("MAKEFLAGS", "")
    if extra not in cur:
        os.environ["MAKEFLAGS"] = (cur + " " + extra).strip()


_verilator_make_env_fix()


def sources():
    return [str((AES / l.strip()).resolve())
            for l in open(AES / "rtl" / "manifest.f")
            if l.strip() and not l.startswith("#")]


def source_identity():
    """SHA-256 over the whole aes/ tree (excluding build products and
    __pycache__), so any release-input change keys a fresh run."""
    h = hashlib.sha256()
    for p in sorted(AES.rglob("*")):
        if not p.is_file():
            continue
        if "build" in p.parts or "__pycache__" in p.parts:
            continue
        h.update(p.relative_to(AES).as_posix().encode())
        h.update(p.read_bytes())
    return h.hexdigest()


# ------------------------------------------------------------------ plan
class Run:
    """One campaign launch: fresh run dir, case plan, enforcement."""

    def __init__(self, action):
        self.action = action
        self.srcid = source_identity()
        stamp = time.strftime("%Y%m%dT%H%M%SZ", time.gmtime())
        # concurrent campaigns in the same second must not share a dir:
        # the action suffix plus a tie-breaker counter keep them apart
        self.dir = BUILD / "runs" / (
            f"{stamp}_{self.srcid[:10]}_{action}")
        n = 2
        while self.dir.exists():
            self.dir = BUILD / "runs" / (
                f"{stamp}_{self.srcid[:10]}_{action}-{n}")
            n += 1
        self.results = self.dir / "results"
        self.logs = self.dir / "logs"
        self.results.mkdir(parents=True, exist_ok=True)
        self.logs.mkdir(parents=True, exist_ok=True)
        self.start = time.time()
        self.plan = []
        self.violations = []

    def case(self, key, tests=None, xml=None, js=None, unit_only=False,
             workload=None, notes="", **extra):
        """Register an expected case BEFORE launch.

        tests     per-test statuses required in the xml (or True = any)
        xml       fresh cocotb XML result path (or None)
        js        fresh JSON sidecar path (or None)
        workload  callable(json_obj, case) -> list of violation strings
        """
        c = dict(key=key, tests=tests or {}, xml=str(xml) if xml else None,
                 js=str(js) if js else None, unit_only=unit_only,
                 workload=(workload.__name__ if callable(workload)
                           else workload),
                 notes=notes)
        c.update(extra)
        self.plan.append(c)
        return c

    def write_plan(self):
        with open(self.dir / "plan.json", "w") as f:
            json.dump(dict(action=self.action, srcid=self.srcid,
                           start_iso=time.strftime(
                               "%Y-%m-%dT%H:%M:%SZ", time.gmtime()),
                           cases=self.plan), f, indent=1)
        print(f"[plan] action={self.action} srcid={self.srcid[:16]}... "
              f"cases={len(self.plan)} run={self.dir}")
        for c in self.plan:
            tag = "unit-only" if c["unit_only"] else "sim"
            extra = f" [{c['notes']}]" if c["notes"] else ""
            print(f"  - [{tag}] {c['key']}{extra}")

    def violation(self, msg):
        self.violations.append(msg)
        print(f"[violation] {msg}")

    def check_results(self):
        """Post-run enforcement over the planned matrix. Returns ok."""
        for c in self.plan:
            key = c["key"]
            if c["xml"]:
                self._check_xml(key, c)
            if c["js"]:
                self._check_json(key, c)
        if self.violations:
            print(f"\nrun FAILED: {len(self.violations)} violation(s):")
            for v in self.violations:
                print(f"  {v}")
            return False
        print(f"\nrun OK: all {len(self.plan)} planned cases verified")
        return True

    def _check_xml(self, key, c):
        path = Path(c["xml"])
        if not path.exists():
            self.violation(f"{key}: missing result XML {path.name}")
            return
        if path.stat().st_mtime < self.start - 2:
            self.violation(f"{key}: stale result (mtime predates run)")
            return
        try:
            root = ET.parse(path).getroot()
            suite = root if root.tag == "testsuite" else root.find(
                "testsuite")
            got = {}
            for tc in suite.iter("testcase"):
                if tc.find("failure") is not None or \
                        tc.find("error") is not None:
                    got[tc.get("name")] = "FAIL"
                elif tc.find("skipped") is not None:
                    got[tc.get("name")] = "SKIP"
                else:
                    got[tc.get("name")] = "PASS"
        except Exception as e:
            self.violation(f"{key}: malformed result XML ({e})")
            return
        for name, want in c["tests"].items():
            if name not in got:
                self.violation(f"{key}: test {name} absent from results")
                continue
            st = got[name]
            if want == "PASS" and st != "PASS":
                self.violation(f"{key}: test {name} is {st} (assertion "
                               f"failure or skip)")
        for name, st in got.items():
            if st == "SKIP":
                self.violation(f"{key}: unexpected skip of {name}")

    def _check_json(self, key, c):
        path = Path(c["js"])
        if not path.exists():
            self.violation(f"{key}: missing result JSON {path.name}")
            return
        if path.stat().st_mtime < self.start - 2:
            self.violation(f"{key}: stale result (mtime predates run)")
            return
        try:
            obj = json.loads(path.read_text())
        except Exception as e:
            self.violation(f"{key}: malformed result JSON ({e})")
            return
        # results may be a dict or a list of record dicts
        srcid = None
        if isinstance(obj, dict):
            srcid = obj.get("srcid")
        elif obj and isinstance(obj[0], dict):
            srcid = obj[0].get("srcid")
        if srcid is not None and srcid != self.srcid:
            self.violation(f"{key}: result srcid {srcid[:12]} does not "
                           f"match run srcid {self.srcid[:12]}")
        if c.get("workload"):
            for v in WORKLOADS[c["workload"]](obj, c):
                self.violation(f"{key}: {v}")


# ------------------------------------------------------------- workload
def wl_scoreboard(obj, c):
    if obj.get("ok") is not True or obj.get("violations"):
        return ["scoreboard regression did not pass", str(obj.get(
            "violations"))]
    return []


def wl_random(obj, c):
    v = []
    seed = c.get("seed")
    if obj.get("seed") != seed:
        v.append(f"seed mismatch: {obj.get('seed')} != {seed}")
    if obj.get("lanes") != c.get("lanes"):
        v.append(f"lane mismatch: {obj.get('lanes')} != {c.get('lanes')}")
    retired = obj.get("stats", {}).get("retired", 0)
    if retired < MIN_RETIRE_PER_SEED:
        v.append(f"workload too short: retired {retired} < "
                 f"{MIN_RETIRE_PER_SEED}")
    return v


def wl_bench(obj, c):
    v = []
    w = c.get("workload_name")
    rows = [r for r in obj if r.get("bench", "").startswith(w)]
    if w == "B1":
        if len(rows) != 1:
            v.append(f"B1: expected 1 record, got {len(rows)}")
        else:
            trials = rows[0].get("trials", [])
            if len(trials) != 2:
                v.append(f"B1: expected 2 trials (two keys), got "
                         f"{len(trials)}")
            else:
                if trials[0].get("key") == trials[1].get("key"):
                    v.append("B1: both trials used the same key")
                for t in trials:
                    if not (t.get("dAK") == 51 and t.get("dVA") == 171
                            and t.get("dOK") == 222):
                        v.append(f"B1 trial {t.get('trial')}: wrong "
                                 f"offsets {t}")
    elif w == "B2":
        if len(rows) != 1:
            v.append(f"B2: expected 1 record, got {len(rows)}")
        else:
            r = rows[0]
            if r.get("n_batches") != 256:
                v.append(f"B2: 256 batches required, got "
                         f"{r.get('n_batches')}")
            if r.get("inclusive_cycles") != 256 * 172:
                v.append(f"B2: inclusive cycles {r.get('inclusive_cycles')}"
                         f" != 44032")
            if r.get("a_to_a_intervals") != [172]:
                v.append(f"B2: A-to-A intervals {r.get('a_to_a_intervals')}"
                         f" != 172")
            if r.get("retired_blocks") != 256 * r.get("lanes"):
                v.append(f"B2: retired_blocks {r.get('retired_blocks')} "
                         f"!= 256*L")
    elif w == "B3":
        if len(rows) != 2:
            v.append(f"B3: expected 2 records (full + one-hot), got "
                     f"{len(rows)}")
        else:
            for i, r in enumerate(rows):
                kind = "full" if i == 0 else "one-hot"
                if r.get("n_batches") != 64:
                    v.append(f"B3 {kind}: 64 batches required, got "
                             f"{r.get('n_batches')}")
                if r.get("a_to_a_intervals") != [180]:
                    v.append(f"B3 {kind}: A intervals {r.get('a_to_a_intervals')} != 180")
                if r.get("ov") != [8]:
                    v.append(f"B3 {kind}: O-V {r.get('ov')} != 8")
                want = 64 * r.get("lanes") if i == 0 else 64
                if r.get("useful_blocks") != want:
                    v.append(f"B3 {kind}: useful blocks {r.get('useful_blocks')} != {want}")
    elif w == "B4":
        if len(rows) != 1:
            v.append(f"B4: expected 1 record, got {len(rows)}")
        else:
            r = rows[0]
            if r.get("n_batches") != 64:
                v.append(f"B4: 64 batches required, got "
                         f"{r.get('n_batches')}")
            if r.get("boundaries") != [223] * 7:
                v.append(f"B4: boundaries {r.get('boundaries')} != "
                         f"7x223")
            if r.get("in_epoch_intervals") != [172]:
                v.append(f"B4: in-epoch intervals "
                         f"{r.get('in_epoch_intervals')} != 172")
    return v


def wl_mutation(obj, c):
    v = []
    clean = c.get("clean")
    nerr = obj.get("errors", 0)
    if clean and nerr != 0:
        v.append(f"clean control produced {nerr} errors")
    if not clean and nerr == 0:
        v.append("mutation NOT detected (zero errors)")
    if not clean and c.get("scenario") == "held_reset" and \
            obj.get("first_error_edge") is None:
        v.append("held_reset: no recorded fault edge")
    return v


WORKLOADS = dict(scoreboard=wl_scoreboard, random=wl_random,
                 bench=wl_bench, mutation=wl_mutation)


def wl_d1_units(obj, c):
    if not obj.get("d1") or not obj.get("d2k"):
        return ["D1/D2K unit markers missing"]
    return []


WORKLOADS["d1_units"] = wl_d1_units


# ---------------------------------------------------------------- build
def make_runner(sim):
    from cocotb_tools.runner import get_runner
    if str(TB) not in sys.path:
        sys.path.insert(0, str(TB))
    tools = env_tools()
    os.environ["PATH"] = (os.pathsep.join(
        str(Path(t).parent) for t in (tools["verilator"], tools["icarus"],
                                       tools["yosys"])
        if Path(t).parent.exists())
        + os.pathsep + os.environ.get("PATH", ""))
    os.environ["IVERILOG"] = tools["icarus"]
    os.environ["VVP"] = tools["vvp"]
    os.environ.pop("VERILATOR_ROOT", None)
    try:
        import cocotb_tools.config
        libs = str(cocotb_tools.config.libs_dir)
        os.environ["LD_LIBRARY_PATH"] = libs + os.pathsep + os.environ.get(
            "LD_LIBRARY_PATH", "")
    except Exception:
        pass
    return get_runner(sim)


def build(sim, lanes, workdir, netlist=False):
    runner = make_runner(sim)
    wd = BUILD / workdir
    wd.mkdir(parents=True, exist_ok=True)
    if netlist:
        srcs = [str(build_netlist(lanes))]
    else:
        srcs = sources()
    runner.build(
        sources=srcs,
        hdl_toplevel="aes_top",
        # netlists are width-baked (yosys -chparam); no parameter override
        parameters={} if netlist else {"LANES": lanes},
        build_dir=str(wd),
        waves=False,
        always=False,
        build_args=(["-Wno-fatal"] if sim == "verilator" else []),
    )
    return runner


_NETLIST_DONE = set()


def build_netlist(lanes):
    out = BUILD / "netlist" / f"aes_top_L{lanes}.v"
    if str(out) in _NETLIST_DONE and out.exists():
        return out
    out.parent.mkdir(parents=True, exist_ok=True)
    yosys = env_tools()["yosys"]
    scr = (f"read_verilog {' '.join(sources())}; "
           f"chparam -set LANES {lanes} aes_top; "
           f"hierarchy -top aes_top -check; "
           f"proc; opt; check -assert; "
           f"synth -top aes_top; "
           f"stat; write_verilog -noattr {out}")
    # this yosys build (0.71) takes the script via -s <file>; -B and
    # hierarchy -chparam/-info do not exist in it
    script = BUILD / "netlist" / f"yosys_L{lanes}.tcl"
    script.write_text(scr + "\n")
    log = BUILD / "netlist" / f"yosys_L{lanes}.log"
    r = subprocess.run([yosys, "-q", "-Q", "-T", "-l", str(log),
                        "-s", str(script)],
                       capture_output=True, text=True, cwd=str(AES))
    if r.returncode != 0:
        detail = log.read_text()[-2000:] if log.exists() else "(no log)"
        print(r.stdout, r.stderr, detail)
        raise SystemExit(f"yosys failed for L={lanes}")
    _NETLIST_DONE.add(str(out))
    txt = out.read_text()
    if "`timescale" not in txt:
        out.write_text("`timescale 1ns/1ps\n" + txt)
    return out


def sim_env(run, sim, lanes, module, seed=None, period=None, extra=None):
    ed = {"AES_LANES": str(lanes),
          "AES_RESULT_DIR": str(run.results),
          "AES_SRCID": run.srcid,
          "PYTHONPATH": os.pathsep.join([str(TB),
                                         os.environ.get("PYTHONPATH", "")])}
    try:
        import cocotb_tools.config
        ed["LD_PRELOAD"] = str(cocotb_tools.config.libs_dir / "libgpi.so")
    except Exception:
        pass
    if seed is not None:
        ed["AES_SEED"] = str(seed)
    if period is not None:
        ed["AES_CLK_NS"] = str(period)
    if extra:
        ed.update(extra)
    return ed


def run_test(run, sim, lanes, module, workdir, xml, env=None,
             kind="rtl", tests=None, top="aes_top", trace_out=None,
             timeout_s=2400, runner=None):
    """Run one cocotb module against a pre-built runner.

    The cocotb runner's test() needs the build() state (source lists,
    language) on the same object, so always pass the runner created by
    build()/build_mut() for this workdir."""
    if runner is None:
        raise ValueError("run_test: pass the built runner (build state "
                         "is required by cocotb test())")
    if tests:
        env["AES_TESTS"] = ",".join(tests)
    env["AES_DUT_KIND"] = kind
    if trace_out:
        env["AES_TRACE_OUT"] = str(trace_out)
    if xml.exists():
        xml.unlink()
    t0 = time.time()
    runner.test(
        test_module=module,
        hdl_toplevel=top,
        build_dir=str(BUILD / workdir),
        test_dir=str(BUILD / workdir),
        results_xml=str(xml),
        extra_env=env,
        verbose=False,
    )
    dt = time.time() - t0
    return dt


# --------------------------------------------------------------- actions
def do_build(sims, widths, run):
    for sim in sims:
        for L in widths:
            print(f"elaborate {sim} L={L}")
            build(sim, L, f"{sim}_L{L}")
    return True


def _lane_check_file(path, L):
    """Wrapper that instantiates aes_top with LANES=L; the RTL's startup
    guard $fatal's for unsupported widths, supported widths run on."""
    path.write_text(
        "`timescale 1ns/1ns\n"
        "module lane_check_tb;\n"
        "  reg clk = 1'b0, rst = 1'b0;\n"
        "  always #5 clk = ~clk;\n"
        "  initial begin #1000 $finish; end\n"
        f"  aes_top #(.LANES({L})) dut (\n"
        "    .clk(clk), .rst(rst),\n"
        "    .key_valid(1'b0), .key_ready(), .key_data(128'd0), .key_loaded(),\n"
        "    .in_valid(1'b0), .in_ready(), "
        f".in_blocks({128 * L}'d0), .in_mask({L}'d0),\n"
        "    .out_valid(), .out_ready(1'b1), .out_blocks(), .out_mask(),\n"
        "    .dbg_keys(), .dbg_state0(), .dbg_dround(), .dbg_ctl_state()\n"
        "  );\n"
        "endmodule\n")


def do_lint(widths, run):
    tools = env_tools()
    ok = True
    for L in widths:
        r = subprocess.run([tools["verilator"], "--lint-only", "-Wall",
                            "-Wno-DECLFILENAME", "--top-module", "aes_top",
                            f"-GLANES={L}"] + sources(),
                           capture_output=True, text=True, cwd=str(AES))
        print(f"verilator lint L={L}: {'OK' if r.returncode == 0 else 'FAIL'}")
        ok &= r.returncode == 0
        if r.returncode:
            run.violation(f"verilator lint L={L} failed")
            print(r.stdout[-2000:], r.stderr[-2000:])
    # Unsupported widths: RTL guard $fatal at startup (elaboration-time
    # rejection). Compile+run a wrapper with LANES=3 and require the fatal.
    wd = run.logs / "lane_check_L3"
    wd.mkdir(parents=True, exist_ok=True)
    _lane_check_file(wd / "lane_check.v", 3)
    r = subprocess.run([tools["icarus"], "-g2012", "-o", str(wd / "chk.vvp"),
                        str(wd / "lane_check.v")] + sources(),
                       capture_output=True, text=True, cwd=str(AES))
    r2 = subprocess.run([tools["vvp"], str(wd / "chk.vvp")],
                        capture_output=True, text=True, timeout=120)
    out = (r2.stdout + r2.stderr)
    rejected = (r.returncode == 0 and r2.returncode != 0
                and "unsupported" in out)
    print(f"unsupported LANES=3: compile rc={r.returncode}, "
          f"run rc={r2.returncode}, rejected={rejected}")
    if not rejected:
        run.violation("unsupported LANES=3 was NOT rejected at "
                      "elaboration/startup")
    # Control: a supported width must run the wrapper without the fatal.
    wd2 = run.logs / "lane_check_L32"
    wd2.mkdir(parents=True, exist_ok=True)
    _lane_check_file(wd2 / "lane_check.v", 32)
    r = subprocess.run([tools["icarus"], "-g2012", "-o", str(wd2 / "chk.vvp"),
                        str(wd2 / "lane_check.v")] + sources(),
                       capture_output=True, text=True, cwd=str(AES))
    r2 = subprocess.run([tools["vvp"], str(wd2 / "chk.vvp")],
                        capture_output=True, text=True, timeout=120)
    clean = (r.returncode == 0 and r2.returncode == 0
             and "unsupported" not in (r2.stdout + r2.stderr))
    print(f"supported LANES=32 control: clean={clean}")
    if not clean:
        run.violation("supported LANES=32 wrapper did not run clean")
    for L in SUPPORTED:
        r = subprocess.run([sys.executable,
                            str(AES / "scripts" / "check_lanes.py"), str(L)],
                           capture_output=True, text=True)
        if r.returncode != 0:
            run.violation(f"check_lanes.py rejected supported LANES={L}")
    print("LINT", "PASS" if ok and not run.violations else "FAIL")
    return ok


def run_d1_units(run):
    """D1 primitives + D2 key bank (unit-only, Icarus, generated vectors)."""
    tools = env_tools()
    d = run.logs / "d1"
    d.mkdir(parents=True, exist_ok=True)
    r = subprocess.run([sys.executable,
                        str(AES / "scripts" / "gen_d1_vectors.py"), str(d)],
                       capture_output=True, text=True)
    print(r.stdout.strip() or r.stderr)
    out = subprocess.run([tools["icarus"], "-g2012", "-o", str(d / "d1.vvp")]
                         + [str(AES / "rtl" / n) for n in
                            ("aes_sbox_byte.v", "aes_rcon.v", "aes_mix_col.v",
                             "aes_shift_rows.v")]
                         + [str(AES / "tb" / "unit" / "tb_d1.v")],
                         capture_output=True, text=True, cwd=str(d))
    if out.returncode:
        print(out.stdout, out.stderr)
        run.violation("D1 unit: compile failed")
        return False
    rr = subprocess.run([tools["vvp"], str(d / "d1.vvp")],
                        capture_output=True, text=True, cwd=str(d))
    print(rr.stdout.strip())
    d2 = run.logs / "d2k"
    d2.mkdir(parents=True, exist_ok=True)
    subprocess.run([sys.executable,
                    str(AES / "scripts" / "gen_d2_vectors.py"),
                    str(d2 / "d2_keys.txt")], check=True, capture_output=True)
    out = subprocess.run([tools["icarus"], "-g2012", "-o", str(d2 / "d2k.vvp")]
                         + [str(AES / "rtl" / n) for n in
                            ("aes_sbox_byte.v", "aes_rcon.v",
                             "aes_key_bank.v")]
                         + [str(AES / "tb" / "unit" / "tb_d2key.v")],
                         capture_output=True, text=True, cwd=str(d2))
    if out.returncode:
        print(out.stdout, out.stderr)
        run.violation("D2K unit: compile failed")
        return False
    rr2 = subprocess.run([tools["vvp"], str(d2 / "d2k.vvp")],
                         capture_output=True, text=True, cwd=str(d2))
    print(rr2.stdout.strip())
    (run.results / "d1_units.json").write_text(json.dumps(
        dict(unit_only=True, srcid=run.srcid,
             d1="D1 PASS" in rr.stdout, d2k="D2K PASS" in rr2.stdout,
             d1_out=rr.stdout.strip()[-400:],
             d2k_out=rr2.stdout.strip()[-400:]), indent=1))
    if "D1 PASS" not in rr.stdout:
        run.violation("D1 unit: 'D1 PASS' marker missing")
    if "D2K PASS" not in rr2.stdout:
        run.violation("D2K unit: 'D2K PASS' marker missing")
    return "D1 PASS" in rr.stdout and "D2K PASS" in rr2.stdout


def run_scoreboard_regression(run):
    js = run.results / "scoreboard_regression.json"
    env = dict(AES_RESULT_DIR=str(run.results), PYTHONPATH=str(TB))
    return subprocess.run([sys.executable, "-B",
                           str(TB / "scoreboard_regression.py")],
                          capture_output=True, text=True,
                          env={**os.environ, **env})


def do_directed(sims, widths, run):
    tests = list(DIRECTED_TESTS)
    # unit-only cases first
    c = run.case("d1_units", js=run.results / "d1_units.json",
                 unit_only=True, notes="D1 primitives + D2 key "
                 "bank; iverilog only, generated vectors",
                 workload="d1_units")
    for sim in sims:
        for L in widths:
            xml = run.results / f"directed_{sim}_L{L}.xml"
            c = run.case(f"directed|{sim}|L{L}",
                         tests={t: "PASS" for t in tests},
                         xml=xml,
                         notes="all directed tests in one module invocation"
                         + ("; +d2_rounds (L=1 RTL debug probes)"
                            if L == 1 else ""))
            if L == 1:
                c["tests"]["d2_rounds"] = "PASS"
    js = run.results / "scoreboard_regression.json"
    run.case("scoreboard_regression", js=js, workload="scoreboard",
             unit_only=True,
             notes="permanent Gate-0 scoreboard regression; snapshot "
                   "processing path, no DUT")
    run.write_plan()

    d1_ok = run_d1_units(run)
    for sim in sims:
        for L in widths:
            runner = build(sim, L, f"{sim}_L{L}")
            xml = run.results / f"directed_{sim}_L{L}.xml"
            t = run_test(run, sim, L, "directed", f"{sim}_L{L}", xml,
                         env=sim_env(run, sim, L, "directed"),
                         tests=tests + (["d2_rounds"] if L == 1 else []),
                         runner=runner)
            print(f"directed {sim} L={L}: done ({t:.1f}s)")
    sb = run_scoreboard_regression(run)
    print("scoreboard regression:", "PASS" if sb.returncode == 0
          else "FAIL")
    if sb.returncode != 0 and not js.exists():
        run.violation("scoreboard_regression: no result JSON produced")
    return d1_ok and run.check_results()


def do_netlist(sims, widths, run):
    ls = [L for L in widths if L <= 2]
    for sim in sims:
        for L in ls:
            xml = run.results / f"netlist_{sim}_L{L}.xml"
            run.case(f"netlist|{sim}|L{L}",
                     tests={t: "PASS" for t in NETLIST_TESTS}, xml=xml,
                     notes="generic netlist: external FIPS, stalled rekey, "
                           "reset recovery, lane ordering")
    for (sim, L) in [(s, L) for s in sims for L in ls]:
        run.case(f"trace_compare|{sim}|L{L}",
                 js=run.results / f"trace_compare_{sim}_L{L}.json",
                 workload="trace_compare",
                 notes="RTL vs netlist public-port transfer edges and "
                       "payloads, identical stimulus")
    run.write_plan()

    for sim in sims:
        for L in ls:
            runner = build(sim, L, f"netlist_{sim}_L{L}", netlist=True)
            xml = run.results / f"netlist_{sim}_L{L}.xml"
            run_test(run, sim, L, "directed", f"netlist_{sim}_L{L}", xml,
                     env=sim_env(run, sim, L, "directed"),
                     tests=NETLIST_TESTS, kind="netlist", runner=runner)
            print(f"netlist {sim} L={L}: done")
    # RTL vs netlist trace comparison on identical stimulus
    for sim in sims:
        for L in ls:
            tr_rtl = run.results / f"trace_rtl_{sim}_L{L}.json"
            tr_nl = run.results / f"trace_netlist_{sim}_L{L}.json"
            for kind, top in (("rtl", "aes_top"), ("netlist", "aes_top")):
                runner = (build(sim, L, f"{sim}_L{L}") if kind == "rtl"
                          else build(sim, L, f"netlist_{sim}_L{L}",
                                     netlist=True))
                run_test(run, sim, L, "directed",
                         f"{sim}_L{L}" if kind == "rtl"
                         else f"netlist_{sim}_L{L}",
                         run.results / f"tc_{sim}_L{L}_{kind}.xml",
                         env=sim_env(run, sim, L, "directed"),
                         tests=["d2_kat", "d3_b2b_rekey"],
                         kind=kind, trace_out=(tr_rtl if kind == "rtl"
                                               else tr_nl),
                         runner=runner)
            rep = _trace_compare(tr_rtl, tr_nl)
            (run.results / f"trace_compare_{sim}_L{L}.json").write_text(
                json.dumps(rep, indent=1))
            print(f"trace compare {sim} L={L}: "
                  f"{'identical' if rep['equal'] else 'DIVERGES'}")
    return run.check_results()


def wl_trace_compare(obj, c):
    if obj.get("equal") is not True:
        return ["RTL vs netlist traces diverge", str(obj.get("firstdiff"))]
    return []


WORKLOADS["trace_compare"] = wl_trace_compare


def _trace_compare(a_path, b_path):
    try:
        a = json.loads(a_path.read_text())["trace"]
        b = json.loads(b_path.read_text())["trace"]
    except Exception as e:
        return dict(equal=False, firstdiff=f"unreadable trace: {e}")
    same = a == b
    firstdiff = None
    if not same:
        for i, (x, y) in enumerate(zip(a, b)):
            if x != y:
                firstdiff = [i, x, y]
                break
        if firstdiff is None:
            firstdiff = ["length", len(a), len(b)]
    return dict(equal=same, firstdiff=firstdiff,
                n_events=len(a), rtl=a, netlist=b)


def build_mut(sim, wd, top, lanes=2):
    runner = make_runner(sim)
    d = BUILD / wd
    d.mkdir(parents=True, exist_ok=True)
    wrapper = TB / "mut" / f"{top}.v" if top != "aes_top" else None
    srcs = sources() + ([str(wrapper)] if wrapper else [])
    # all matrix cases run at LANES=lanes; the clean control is the plain
    # aes_top (default LANES=1) so the override is mandatory for it
    runner.build(sources=srcs, hdl_toplevel=top,
                 parameters={"LANES": lanes}, build_dir=str(d), waves=False,
                 build_args=(["-Wno-fatal"] if sim == "verilator" else []))
    return runner


def mutation_matrix():
    """(top, scenario, clean) cases: each mutation must fail on the
    intended condition; every clean control (unmutated top, identical
    scenario) must pass."""
    return [
        ("aes_top_corrupt", "std", False),
        ("aes_top_corrupt", "held_reset", False),
        ("aes_top_swap", "std", False),
        ("aes_top_dup", "std", False),
        ("aes_top", "std", True),
        ("aes_top", "held_reset", True),
    ]


def do_mutation(sims, run):
    for sim in sims:
        for (top, scenario, clean) in mutation_matrix():
            xml = run.results / (f"mutation_{sim}_L2_{top}_{scenario}"
                                 + ("_clean.xml" if clean else ".xml"))
            js = run.results / (f"mutation_{sim}_L2_{top}_{scenario}"
                                + ("_clean.json" if clean else ".json"))
            run.case(f"mutation|{sim}|{top}|{scenario}|{'clean' if clean else 'mut'}",
                     tests={"mutation_detected": "PASS"}, xml=xml, js=js,
                     workload="mutation", clean=clean, scenario=scenario,
                     notes=("clean control (unmutated top)" if clean
                            else "fault must be detected"))
    run.write_plan()
    for sim in sims:
        builds = {}
        for (top, scenario, clean) in mutation_matrix():
            if top not in builds:
                builds[top] = build_mut(sim, f"mut_{sim}_{top}", top)
            runner = builds[top]
            xml = run.results / (f"mutation_{sim}_L2_{top}_{scenario}"
                                 + ("_clean.xml" if clean else ".xml"))
            js = run.results / (f"mutation_{sim}_L2_{top}_{scenario}"
                                + ("_clean.json" if clean else ".json"))
            run_test(run, sim, 2, "mutation", f"mut_{sim}_{top}", xml,
                     env=sim_env(run, sim, 2, "mutation", extra=dict(
                         AES_MUT_TOP=top, AES_MUT_SCENARIO=scenario,
                         AES_MUT_CLEAN="1" if clean else "0",
                         AES_RESULT_FILE=str(js))),
                     top=top, runner=runner)
            print(f"mutation {sim} {top} {scenario} "
                  f"{'clean' if clean else 'mut'}: done")
    return run.check_results()


def do_random(sims, widths, nseeds, run):
    for sim in sims:
        seeds = list(range(1, nseeds + 1)) if sim == "verilator" \
            else list(range(1, min(4, nseeds) + 1))
        for L in widths:
            for seed in seeds:
                xml = run.results / f"random_{sim}_L{L}_s{seed}.xml"
                js = run.results / f"random_{sim}_L{L}_s{seed}.json"
                run.case(f"random|{sim}|L{L}|s{seed}", seed=seed,
                         lanes=L,
                         tests={"random_traffic": "PASS"}, xml=xml, js=js,
                         workload="random", notes=f"seed {seed}")
    run.write_plan()
    report = {"sims": {}}
    for sim in sims:
        seeds = list(range(1, nseeds + 1)) if sim == "verilator" \
            else list(range(1, min(4, nseeds) + 1))
        runners = {(s, L): build(s, L, f"{s}_L{L}")
                   for s in sims for L in widths}
        for L in widths:
            for seed in seeds:
                xml = run.results / f"random_{sim}_L{L}_s{seed}.xml"
                js = run.results / f"random_{sim}_L{L}_s{seed}.json"
                tr = run.results / f"trace_rnd_{sim}_L{L}_s{seed}.json"
                dt = run_test(run, sim, L, "random_traffic", f"{sim}_L{L}",
                              xml, env=sim_env(run, sim, L,
                                               "random_traffic", seed=seed,
                                               extra=dict(AES_RESULT_FILE=str(js))),
                              trace_out=tr, runner=runners[(sim, L)])
                res = json.loads(js.read_text())
                report["sims"].setdefault(sim, {}).setdefault(L, []).append(
                    dict(seed=seed, retired=res["stats"]["retired"],
                         aborted=res["stats"]["aborted"],
                         accepted_blocks=res["stats"]["accepted_blocks"],
                         retired_blocks=res["stats"]["retired_blocks"],
                         bins=res.get("bins", {})))
                print(f"random {sim} L={L} seed={seed}: "
                      f"retired={res['stats']['retired']} ({dt:.1f}s)")
    quota_v = {L: sum(r["retired"] for r in report["sims"].get("verilator", {}).get(L, []))
               for L in widths}
    quota_i = {L: sum(r["retired"] for r in report["sims"].get("icarus", {}).get(L, []))
               for L in widths}
    report["quota"] = {"verilator_retired": quota_v, "icarus_retired": quota_i}
    if sum(quota_v.values()) < QUOTA_VERILATOR:
        run.violation(f"verilator quota {sum(quota_v.values())} < "
                      f"{QUOTA_VERILATOR}")
    if sum(quota_i.values()) < QUOTA_ICARUS:
        run.violation(f"icarus quota {sum(quota_i.values())} < "
                      f"{QUOTA_ICARUS}")
    # edge-for-edge replay comparison for the shared seeds
    compare = {}
    for L in widths:
        for seed in range(1, min(4, nseeds) + 1):
            a = run.results / f"trace_rnd_verilator_L{L}_s{seed}.json"
            b = run.results / f"trace_rnd_icarus_L{L}_s{seed}.json"
            if a.exists() and b.exists():
                ta = json.loads(a.read_text())["trace"]
                tb_ = json.loads(b.read_text())["trace"]
                same = ta == tb_
                firstdiff = None
                if not same:
                    for i, (x, y) in enumerate(zip(ta, tb_)):
                        if x != y:
                            firstdiff = [i, x, y]
                            break
                    if firstdiff is None:
                        firstdiff = ["length", len(ta), len(tb_)]
                compare[f"L{L}_s{seed}"] = dict(equal=same,
                                                firstdiff=str(firstdiff))
                print(f"replay compare L={L} seed={seed}: "
                      f"{'identical' if same else 'DIVERGES ' + str(firstdiff)}")
                if not same:
                    run.violation(f"replay L={L} seed={seed} diverges: "
                                  f"{firstdiff}")
    report["replay"] = compare
    # distinct seeds vary control-event timing
    vary = {}
    for L in widths:
        runs_ = report["sims"].get("verilator", {}).get(L, [])
        traces = [json.loads(
            (run.results / f"trace_rnd_verilator_L{L}_s{r['seed']}.json"
             ).read_text())["trace"]
            for r in runs_[:4]]
        if len(traces) >= 2:
            vary[f"L{L}"] = any(t1[:64] != t2[:64]
                                for t1, t2 in
                                [(a, b) for a in traces for b in traces
                                 if a is not b])
    report["seed_variation"] = vary
    if not all(vary.values()) and vary:
        run.violation("distinct seeds did not vary control-event timing")
    cov = aggregate_coverage(report["sims"], widths)
    report["coverage"] = cov
    for h in cov["holes"]:
        run.violation(f"coverage hole: {h}")
    (run.results / "random_campaign.json").write_text(json.dumps(
        report, indent=1, default=str))
    return run.check_results()


def aggregate_coverage(sims_report, widths):
    bins = {}
    for sim, per_w in sims_report.items():
        for L, runs in per_w.items():
            merged = {}
            for r in runs:
                for b, n in r.get("bins", {}).items():
                    merged[b] = merged.get(b, 0) + n
            bins[(sim, int(L))] = merged
    required = required_bins()
    holes = []
    for (sim, L), hit in bins.items():
        for rb in required:
            if L < 2 and rb in ("lane_inactive", "mask_sparse",
                                "stall_by_sparse"):
                continue      # L=1: the only legal mask is full
            if L < 4 and rb in ("popcount_interior",
                                "interior_sparse_x_stall_x_rekey"):
                continue      # no interior popcount below L=4
            if hit.get(rb, 0) == 0:
                holes.append(f"{sim}/L{L}/{rb}")
    return dict(hit={f"{s}/L{L}": v for (s, L), v in bins.items()},
                holes=holes)


def required_bins():
    return ["key_same", "key_changed", "rep_same_key", "rep_diff_key",
            "mask_full", "mask_onehot", "mask_sparse", "mask_random",
            "lane_active_first", "lane_active_last", "lane_inactive",
            "popcount1", "popcount_interior", "popcount_full",
            "gap_short", "gap_long", "stall_1_3", "stall_4_15",
            "stall_16_32", "stall_by_sparse", "key_data_collision",
            "rekey_waits_output", "reset_expand", "reset_data_midround",
            "reset_data_lastround", "reset_holding", "reset_recovery",
            "interior_sparse_x_stall_x_rekey"]


def do_bench(sims, widths, run):
    workloads = ["B1", "B2", "B3", "B4"]
    for sim in sims:
        for L in widths:
            for w in workloads:
                xml = run.results / f"bench_{sim}_L{L}_{w}_p{PERIOD_DEFAULT}.xml"
                js = run.results / f"bench_{sim}_L{L}_{w}_p{PERIOD_DEFAULT}.json"
                c = run.case(f"bench|{sim}|L{L}|{w}|p{PERIOD_DEFAULT}",
                             tests={"bench_suite": "PASS"}, xml=xml, js=js,
                             workload="bench")
                c["workload_name"] = w
            if L in (1, 32):
                for w in ("B1", "B2"):
                    xml = run.results / f"bench_{sim}_L{L}_{w}_p{PERIOD_ALT}.xml"
                    js = run.results / f"bench_{sim}_L{L}_{w}_p{PERIOD_ALT}.json"
                    c = run.case(f"bench|{sim}|L{L}|{w}|p{PERIOD_ALT}",
                                 tests={"bench_suite": "PASS"}, xml=xml,
                                 js=js, workload="bench",
                                 notes="second clock period")
                    c["workload_name"] = w
    run.write_plan()
    for sim in sims:
        for L in widths:
            runner = build(sim, L, f"{sim}_L{L}")
            for w in workloads:
                xml = run.results / (
                    f"bench_{sim}_L{L}_{w}_p{PERIOD_DEFAULT}.xml")
                js = run.results / (
                    f"bench_{sim}_L{L}_{w}_p{PERIOD_DEFAULT}.json")
                dt = run_test(run, sim, L, "bench_perf", f"{sim}_L{L}", xml,
                              env=sim_env(run, sim, L, "bench_perf",
                                          period=PERIOD_DEFAULT,
                                          extra=dict(AES_BENCH=w,
                                                     AES_RESULT_FILE=str(js))),
                              runner=runner)
                print(f"bench {sim} L={L} {w} p={PERIOD_DEFAULT}: "
                      f"done ({dt:.1f}s)")
            if L in (1, 32):
                for w in ("B1", "B2"):
                    xml = run.results / f"bench_{sim}_L{L}_{w}_p{PERIOD_ALT}.xml"
                    js = run.results / f"bench_{sim}_L{L}_{w}_p{PERIOD_ALT}.json"
                    dt = run_test(run, sim, L, "bench_perf", f"{sim}_L{L}",
                                  xml, env=sim_env(run, sim, L, "bench_perf",
                                                   period=PERIOD_ALT,
                                                   extra=dict(AES_BENCH=w,
                                                              AES_RESULT_FILE=str(js))),
                                  runner=runner)
                    print(f"bench {sim} L={L} {w} p={PERIOD_ALT}: "
                          f"done ({dt:.1f}s)")
    # cross-period comparison: identical sampled edge counts + ciphertext
    for L in (1, 32):
        for sim in sims:
            for w in ("B1", "B2"):
                a = run.results / f"bench_{sim}_L{L}_{w}_p{PERIOD_DEFAULT}.json"
                b = run.results / f"bench_{sim}_L{L}_{w}_p{PERIOD_ALT}.json"
                if not (a.exists() and b.exists()):
                    continue
                ra, rb = json.loads(a.read_text())[0], json.loads(
                    b.read_text())[0]
                diffs = []
                if w == "B1":
                    ea = [t.get("edges") for t in ra["trials"]]
                    eb = [t.get("edges") for t in rb["trials"]]
                    ca = [t.get("ct_digest") for t in ra["trials"]]
                    cb = [t.get("ct_digest") for t in rb["trials"]]
                    if ea != eb:
                        diffs.append(f"sampled edge counts {ea} != {eb}")
                    if ca != cb:
                        diffs.append("ciphertext digests differ")
                else:
                    if (ra.get("n_batches"), ra.get("inclusive_cycles")) != \
                       (rb.get("n_batches"), rb.get("inclusive_cycles")):
                        diffs.append("sampled edge counts differ")
                    if ra.get("ct_digest") != rb.get("ct_digest"):
                        diffs.append("ciphertext digests differ")
                status = "identical" if not diffs else \
                    "DIFFERS: " + "; ".join(diffs)
                print(f"cross-period {sim} L={L} {w}: {status}")
                if diffs:
                    run.violation(f"cross-period {sim} L={L} {w}: {status}")
    return run.check_results()


def do_legacy(run):
    """Phase-0 legacy reproduction: unknown ciphertext (OBS0), stuck
    second transaction (OBS1) and the constant-stub lane-swap weakness
    (OBS2). The script rebuilds the pre-redesign sources and stores its
    artifacts under aes/build/phase0/ (preservation evidence)."""
    js = run.results / "legacy_phase0.json"
    c = run.case("legacy_phase0", js=js, workload="legacy",
                 notes="pre-redesign baseline failures (OBS0/OBS1/OBS2)")
    run.write_plan()
    tools = env_tools()
    env = {**os.environ, "IVERILOG": tools["icarus"], "VVP": tools["vvp"],
           "YOSYS": tools["yosys"], "PATH": os.environ.get("PATH", "")}
    r = subprocess.run(["bash", str(AES / "scripts" / "phase0_repro.sh")],
                       capture_output=True, text=True, cwd=str(AES), env=env)
    print(r.stdout.strip()[-2000:] or r.stderr.strip()[-2000:])
    log = ""
    logpath = AES / "build" / "phase0" / "repro.log"
    if logpath.exists():
        log = logpath.read_text()
        # refresh the artifact copy under the run dir
    (run.results / "phase0_repro.log").write_text(log)
    js.write_text(json.dumps(dict(srcid=run.srcid, rc=r.returncode,
                                  log=log,
                                  obs0="OBS0 CONFIRMED" in log,
                                  obs1="OBS1 CONFIRMED" in log,
                                  swap_test_passed=log.count(
                                      "TEST PASSED") >= 2), indent=1))
    return run.check_results()


def wl_legacy(obj, c):
    v = []
    for marker in ("OBS0 CONFIRMED", "OBS1 CONFIRMED"):
        if marker not in obj.get("log", ""):
            v.append(f"missing marker: {marker}")
    if obj.get("swap_test_passed") is not True:
        v.append("OBS2: lane-swapped stub build did not pass the original "
                 "check (expected two 'TEST PASSED' records)")
    return v


WORKLOADS["legacy"] = wl_legacy


def do_all(sims, widths, nseeds, run):
    ok = do_legacy(run)
    ok &= do_lint(widths, run)
    ok &= do_directed(sims, widths, run)
    ok &= do_netlist(sims, [1, 2], run)
    ok &= do_mutation(sims, run)
    ok &= do_random(sims, widths, nseeds, run)
    ok &= do_bench(sims, widths, run)
    return ok


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("action",
                    choices=["build", "lint", "directed", "netlist",
                             "mutation", "random", "benchmarks", "legacy",
                             "all"])
    ap.add_argument("--sims", default="icarus,verilator")
    ap.add_argument("--widths", default=",".join(map(str, WIDTHS)))
    ap.add_argument("--seeds", type=int, default=SEEDS_DEFAULT)
    args = ap.parse_args()
    sims = args.sims.split(",")
    widths = [int(w) for w in args.widths.split(",")]
    for w in widths:
        if w not in SUPPORTED:
            raise SystemExit(f"unsupported width {w} "
                             f"(use {', '.join(map(str, SUPPORTED))})")

    run = Run(args.action)
    if args.action == "build":
        do_build(sims, widths, run)
        return
    if args.action == "lint":
        do_lint(widths, run)
        sys.exit(0 if run.check_results() else 1)
    if args.action == "directed":
        ok = do_directed(sims, widths, run)
        sys.exit(0 if ok else 1)
    if args.action == "netlist":
        ok = do_netlist(sims, widths, run)
        sys.exit(0 if ok else 1)
    if args.action == "mutation":
        ok = do_mutation(sims, run)
        sys.exit(0 if ok else 1)
    if args.action == "random":
        ok = do_random(sims, widths, args.seeds, run)
        sys.exit(0 if ok else 1)
    if args.action == "benchmarks":
        ok = do_bench(sims, widths, run)
        sys.exit(0 if ok else 1)
    if args.action == "legacy":
        ok = do_legacy(run)
        sys.exit(0 if ok else 1)
    ok = do_all(sims, widths, args.seeds, run)
    sys.exit(0 if ok else 1)


if __name__ == "__main__":
    main()
