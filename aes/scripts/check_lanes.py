#!/usr/bin/env python3
"""Build-time lane-width gate (REQ1).

The release supports exactly LANES in {1, 2, 4, 8, 16, 32}. This is the
build entry point that rejects any other width before elaboration or
synthesis (complementing the RTL's elaboration-time $fatal and the
simulator -G parameter checks in run_campaign.py's lint action).

Usage: check_lanes.py WIDTH [WIDTH ...]
Exit 0 when every width is supported, nonzero otherwise (prints each
rejection). Also used by the lint gate as a build-time rejection witness.
"""
import sys

SUPPORTED = (1, 2, 4, 8, 16, 32)


def main():
    if len(sys.argv) < 2:
        print("usage: check_lanes.py WIDTH [WIDTH ...]", file=sys.stderr)
        return 2
    bad = []
    for tok in sys.argv[1:]:
        try:
            w = int(tok)
        except ValueError:
            bad.append((tok, "not an integer"))
            continue
        if w not in SUPPORTED:
            bad.append((w, "unsupported (use 1, 2, 4, 8, 16 or 32)"))
    for w, why in bad:
        print(f"REJECTED LANES={w}: {why}", file=sys.stderr)
    if bad:
        return 1
    print("all widths supported:", " ".join(sys.argv[1:]))
    return 0


if __name__ == "__main__":
    sys.exit(main())
