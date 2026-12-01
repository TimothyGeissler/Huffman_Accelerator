#!/usr/bin/env python3
"""Collect source changes relative to the AES handoff for offline review on the Spark."""
import argparse
import os
import subprocess
import tempfile
import zipfile
from pathlib import Path

BASE = "2db33f25780fae4c3943f43a210814569c572ee8"
SOURCE_TYPES = {".v", ".vh", ".sv", ".svh", ".py", ".sh", ".mk", ".f", ".flist",
                ".sby", ".ys", ".tcl", ".c", ".cpp", ".h", ".toml", ".yml", ".yaml",
                ".cfg", ".ini", ".md", ".json", ".csv", ".hex", ".mem", ".txt"}
OMIT_DIRS = {".git", ".venv", "venv", "__pycache__", "site-packages", "obj_dir",
             "node_modules", ".hermes", ".ssh", ".aws"}
SOURCE_NAMES = {"makefile", "gnumakefile", "cmakelists.txt", ".gitignore"}

def git(repo, *args):
    return subprocess.check_output(["git", "-C", str(repo), *args],
                                   env=dict(os.environ, GIT_OPTIONAL_LOCKS="0",
                                            GIT_LITERAL_PATHSPECS="1"))

def paths(data):
    return {os.fsdecode(p) for p in data.split(b"\0") if p}

def source_file(repo, name):
    path = Path(name)
    if (set(path.parts) & OMIT_DIRS or path.name.startswith(".env")
            or any(s in path.name.lower() for s in ("credential", "password", "secret"))):
        return False
    if path.suffix.lower() not in SOURCE_TYPES and path.name.lower() not in SOURCE_NAMES:
        return False
    full = repo / path
    if any(p.is_symlink() for p in [full, *full.parents] if p != repo and repo in p.parents):
        return False
    if not full.exists():
        return True  # Preserve the diff for a deleted tracked file.
    return full.is_file() and full.stat().st_size <= 2_000_000

def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("repo", nargs="?", default="/home/timdg/Documents/Projects/Huffman_Accelerator")
    parser.add_argument("--base", default=BASE, help="reviewed Git commit")
    args = parser.parse_args()
    repo = Path(os.fsdecode(git(Path(args.repo), "rev-parse", "--show-toplevel")).strip()).resolve()
    base = git(repo, "rev-parse", "--verify", args.base + "^{commit}").decode().strip()
    changed = paths(git(repo, "diff", "--no-renames", "--name-only", "-z", base, "--"))
    untracked = paths(git(repo, "ls-files", "--others", "--exclude-standard", "-z"))
    with tempfile.NamedTemporaryFile(prefix="aes-spark-review-", suffix=".zip", delete=False) as out:
        with zipfile.ZipFile(out, "w", compression=zipfile.ZIP_DEFLATED) as bundle:
            bundle.writestr("base.txt", base + "\n")
            bundle.writestr("head.txt", git(repo, "rev-parse", "HEAD"))
            bundle.writestr("status.txt", git(repo, "status", "--short", "--branch", "--untracked-files=all"))
            bundle.writestr("commits.txt", git(repo, "log", "--format=%h %aI %s", base+"..HEAD"))
            bundle.writestr("tracked-stat.txt", git(repo, "diff", "--stat", base, "--"))
            included = []
            for name in sorted(changed | untracked):
                if not source_file(repo, name):
                    continue
                if name in changed:
                    patch = git(repo, "diff", "--no-ext-diff", "--no-textconv", base, "--", name)
                    bundle.writestr("tracked/" + name + ".patch", patch)
                if name in untracked:
                    bundle.write(repo / name, "untracked/" + name)
                included.append(name)
            omitted = (changed | untracked) - set(included)
            bundle.writestr("omitted-paths.txt", "\n".join(sorted(omitted)) + "\n")
        print(out.name)
    print("Review the archive before sharing. Attach the final run stop message separately.")

if __name__ == "__main__":
    main()

