#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# simchk.py --- run built sel cases in selsim and check them against @expect
# Copyright (c) 2026 Jakob Kastelic

"""Run every built case in the simulator instead of on the board.

`run.py build` leaves one linked `.dxe` per case in build/sel; this runs each
in selsim, reads the `got` line the harness prints and compares it with
the case's `@expect`.  A fault (an instruction the simulator refuses, a
jump out of a hardware loop, an access to unmapped memory) is reported
with the simulator's message.

The simulator is only as good as its model: where it and the board
disagree the board wins, and the disagreement is a simulator bug to fix.
Its best use is differential -- the same cases built two ways and both
run here, where the model is the same for both.

usage: simchk.py <build/sel dir> [regex]
"""

import os
import re
import subprocess
import sys
from collections import Counter
from multiprocessing import Pool
import caselist

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SIM = os.path.join(os.environ.get("CARGO_TARGET_DIR", os.path.join(ROOT, "target")),
                   os.environ.get("SELACHE_PROFILE", "release"), "selsim")


def expect_of(name):
    with open(caselist.path(name), errors="replace") as f:
        for line in f:
            m = re.search(r"@expect\s+(0x[0-9a-fA-F]+|\d+)", line)
            if m:
                return int(m.group(1), 0) & 0xFFFFFFFF
    return None


def run(args):
    build, name = args
    dxe = os.path.join(build, name + ".dxe")
    if not os.path.exists(dxe):
        return name, "NOBUILD", ""
    try:
        p = subprocess.run([SIM, "-max", "400000000", dxe],
                           capture_output=True, text=True, errors="replace", timeout=300)
    except subprocess.TimeoutExpired:
        return name, "TIMEOUT", ""
    if p.returncode != 0:
        kind = {2: "FAULT", 3: "BUDGET"}.get(p.returncode, f"RC{p.returncode}")
        return name, kind, p.stderr.strip()[:300]
    m = re.search(r"got ([0-9a-f]+)", p.stdout)
    if not m:
        return name, "NOGOT", p.stdout[-200:]
    got, want = int(m.group(1), 16), expect_of(name)
    if want is None:
        return name, "NOEXPECT", ""
    return name, ("PASS" if got == want else "FAIL"), f"got {got:x} want {want:x}"


def main():
    if len(sys.argv) < 2:
        print(__doc__.strip().splitlines()[-1], file=sys.stderr)
        return 2
    build = sys.argv[1]
    names = [p.stem for p in caselist.paths()]
    if len(sys.argv) > 2:
        names = [n for n in names if re.search(sys.argv[2], n)]
    with Pool(int(os.environ.get("J", "3"))) as pool:
        res = pool.map(run, [(build, n) for n in names], chunksize=8)
    for name, kind, msg in res:
        if kind != "PASS":
            print(kind, name, msg)
    print(dict(Counter(r[1] for r in res)))
    return 0 if all(r[1] == "PASS" for r in res) else 1


if __name__ == "__main__":
    sys.exit(main())
