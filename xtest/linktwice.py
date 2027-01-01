#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# linktwice.py --- seld's output is a function of its inputs
# Copyright (c) 2026 Jakob Kastelic
"""usage: linktwice.py [-j N] [--seld PATH] [CASE...]
       linktwice.py [--seld PATH] [-d DIR]... --forever | -s SEED [-n COUNT] [-l LOG] [-v]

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

With --forever or -s, fuzzloop.py's loop instead (lane linktwice): case
i is a case's objects drawn by SEED+i from the DIRs (default build/sel,
which `run.py build` fills, and build/fuzz/cases, which run.py fuzz
keeps refilling), copied and linked twice as above and, if it has
several objects, twice more with them in an order drawn from the seed;
verdicts PASS, SKIP (no objects, or they do not link), DIFFERS, TIMEOUT.
"""
import argparse
import concurrent.futures as cf
import os
import random
import sys
import tempfile
from pathlib import Path

import caselist
import fuzzloop
from run import ARCHIVE, LDF, PROC, REL
import scratch

scratch.private_tmpdir()

SEL = ARCHIVE.parent


def link(seld, objs, work, tag):
    """The image and map seld makes of objs, or None if it fails."""
    dxe, mp = work / f"{tag}.dxe", work / f"{tag}.map"
    p = fuzzloop.run([seld, "-proc", PROC, "-T", LDF, "-Map", mp, "-o", dxe, *objs, ARCHIVE], timeout=300)
    if p is None:
        raise fuzzloop.Fail("TIMEOUT", f"seld ran over 300 s on {objs[0].stem}")
    if p.returncode != 0:
        return None
    return dxe.read_bytes(), mp.read_bytes()


def check(seld, name):
    """(name, verdict) for one case."""
    try:
        return check1(seld, name)
    except fuzzloop.Fail as e:
        return name, e.verdict


def check1(seld, name):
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


def forever(argv):
    fl = fuzzloop
    ap = fl.options(__doc__, 100)
    ap.add_argument("--seld", default=str(REL / "seld"))
    ap.add_argument("-d", action="append", default=None)
    a = fl.parse(ap, argv)
    dirs = [Path(d) for d in a.d] if a.d else [SEL, SEL.parent / "fuzz" / "cases"]

    def one(seed):
        # Listed afresh each case: run.py fuzz keeps replacing its builds.
        found = sorted(p for d in dirs for p in d.glob("cctest_*.doj") if "__" not in p.name)
        if not found:
            raise fl.Skip("no objects in " + " ".join(map(str, dirs)))
        rng = random.Random(f"linktwice:{seed}")
        main = rng.choice(found)
        with tempfile.TemporaryDirectory(prefix="linktwice_") as d:
            work = Path(d)
            # Copies, so that a build replaced under us cannot look like
            # a link that differs.
            objs = []
            try:
                for o in [main, *sorted(main.parent.glob(f"{main.stem}__*.doj"))]:
                    objs.append(work / o.name)
                    objs[-1].write_bytes(o.read_bytes())
            except OSError:
                raise fl.Skip(f"{main.stem}: gone")
            first = link(a.seld, objs, work, "a")
            if first is None:
                raise fl.Skip(f"{main.stem}: does not link")
            if link(a.seld, objs, work, "b") != first:
                raise fl.Fail("DIFFERS", f"{main.stem}: the same link twice differs")
            if len(objs) > 1:
                order = objs[:]
                rng.shuffle(order)
                other = link(a.seld, order, work, "c")
                if other is None or link(a.seld, order, work, "d") != other:
                    raise fl.Fail("DIFFERS", f"{main.stem}: the same link twice differs, objects in the order "
                                  + " ".join(o.name for o in order))
        return "PASS"

    return fl.loop(a, "linktwice", one)


def main():
    if "--forever" in sys.argv or "-s" in sys.argv:
        return forever(sys.argv[1:])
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
