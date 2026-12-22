#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# linktwice.py --- seld's output is a function of its inputs
# Copyright (c) 2026 Jakob Kastelic
"""usage: linktwice.py [-j N] [--seld PATH] [CASE...]

Links every corpus case (or the CASEs given) twice from the objects
`run.py build` left in build/sel/ and the harness archive, each link in
its own seld process, and checks the two images and maps are the same
bytes.  A case built from several sources (`@sources`) is also linked
with its objects in the other order, and that image must equal the
first too unless the objects' sections are placed in input order, which
is reported (order: significant) but not a failure.  A case with no
objects, or whose objects no longer link (a stale build), is skipped.

seld is $CARGO_TARGET_DIR/release/seld (default target/release) unless
--seld is given.  Prints one line for each case that differs and a
tally; exits 1 if any case linked differently from the same inputs.
"""
import argparse
import concurrent.futures as cf
import os
import subprocess
import sys
import tempfile
from pathlib import Path

import caselist
from run import ARCHIVE, LDF, PROC, REL

SEL = ARCHIVE.parent


def link(seld, objs, work, tag):
    """The image and map seld makes of objs, or None if it fails."""
    dxe, mp = work / f"{tag}.dxe", work / f"{tag}.map"
    p = subprocess.run([seld, "-proc", PROC, "-T", LDF, "-Map", mp, "-o", dxe, *objs, ARCHIVE],
                       capture_output=True)
    if p.returncode != 0:
        return None
    return dxe.read_bytes(), mp.read_bytes()


def check(seld, name):
    """(name, verdict) for one case."""
    objs = [SEL / f"{name}.doj", *sorted(SEL.glob(f"{name}__*.doj"))]
    if not objs[0].exists():
        return name, "skip"
    with tempfile.TemporaryDirectory(prefix="linktwice_") as d:
        work = Path(d)
        first = link(seld, objs, work, "a")
        if first is None:
            return name, "skip"
        if link(seld, objs, work, "b") != first:
            return name, "DIFFERS"
        if len(objs) > 1:
            swapped = link(seld, list(reversed(objs)), work, "c")
            if swapped is None or link(seld, list(reversed(objs)), work, "d") != swapped:
                return name, "DIFFERS (reversed)"
            if swapped[0] != first[0]:
                return name, "order: significant"
    return name, "same"


def main():
    ap = argparse.ArgumentParser(usage=__doc__.splitlines()[0][7:])
    ap.add_argument("-j", type=int, default=os.cpu_count())
    ap.add_argument("--seld", default=str(REL / "seld"))
    ap.add_argument("cases", nargs="*")
    a = ap.parse_args()
    names = a.cases or [p.stem for p in caselist.paths()]
    tally = {}
    with cf.ThreadPoolExecutor(a.j) as ex:
        for name, verdict in ex.map(lambda n: check(a.seld, n), names):
            tally[verdict] = tally.get(verdict, 0) + 1
            if verdict not in ("same", "skip"):
                print(f"{name}: {verdict}", flush=True)
    print(" ".join(f"{v}={n}" for v, n in sorted(tally.items())))
    return 1 if any(v.startswith("DIFFERS") for v in tally) else 0


if __name__ == "__main__":
    sys.exit(main())
