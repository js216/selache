#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# genaudit.py --- every generator's output under UBSan and the host's warnings
# Copyright (c) 2026 Jakob Kastelic
"""usage: genaudit.py [-s SEED] [-n COUNT] [--forever] [-l LOG] [-v] [-g GEN]

A generator that emits an undefined program produces a board failure
indistinguishable from a miscompile.  new_varargs.py did exactly that:
it handed an `int` value to a position its walker read as `long long`,
and cctest_va_8584bb28 failed for it with nothing wrong in selcc.
run.py fuzz drops such a case as a REJECT and goes on, so nothing there
counts it against the generator; this does.

Case i draws a generator from SEED+i (-g GEN for one: new_directed.py's
generators and new_initcase.py, under their run.py fuzz names) and has
it write its case for that seed exactly as run.py fuzz does.  The case
fails if the generator rejects it for anything but the host running out
of CPU time or the case's data not fitting the board: a UBSan error,
gcc and clang disagreeing, a crash, a compile error, too much stack, or
an answer that is not the generator's fixed one.  Then it is built
with gcc -std=c99 -pedantic-errors -O0 -Wall -Wextra and
-fsanitize=undefined,float-cast-overflow (the float conversions run.py's
UBSan leaves out) and run: a runtime error fails it, and so does a
warning that marks a program undefined or self-inconsistent (format,
shift counts, bounds, uninitialized reads, sequence points, division by
zero, a missing return, int/pointer mixups, overflow).

Two generators keep some warnings.  printf trips "directive output
truncated" and "'0' flag ignored": snprintf truncation and flag
precedence are both defined, and truncation is what those cases are
for.  abi trips "conversion changes value" (-Woverflow) on a narrowing
store, which C99 6.3.1.3 makes implementation-defined rather than
undefined, and host and target both wrap two's complement.

The loop, the seeds and the log are fuzzloop.py's (lane genaudit);
verdicts PASS, SKIP, UB, WARN, BADCASE (rejected for another reason),
GENFAIL (the generator itself failed).
"""

import json
import random
import re
import sys
import tempfile
from pathlib import Path

import fuzzloop as fl
import new_directed
import scratch

scratch.private_tmpdir()

GENS = {g: ["new_directed.py", "--gen", g] for g in new_directed.GENS}
GENS["init"] = ["new_initcase.py"]
WRAP = ('#include <stdio.h>\nextern int test_main(void);\n'
        'int main(void){printf("%d\\n", test_main());return 0;}\n')
# Warnings that indicate the generated program is undefined or
# self-inconsistent, as opposed to merely untidy.
SERIOUS = re.compile(
    r"-W(format|shift-count-overflow|shift-negative-value|array-bounds|"
    r"uninitialized|maybe-uninitialized|sequence-point|div-by-zero|return-type|"
    r"int-conversion|incompatible-pointer-types|multichar|overflow)\b")
# Warnings a generator is known to trip for a defined reason (see above).
ALLOWED = {
    "printf": re.compile(r"-Wformat-truncation|flag ignored"),
    "abi": re.compile(r"-Woverflow\b"),
}
# Reasons for a reject that are not the program's: the host's CPU time
# under load, and a case too big for the board's data memory.
NOT_BAD = re.compile(r"CPU s|static data \d+ bytes")
UBISH = re.compile(r"UBSan|divergent|exited rc=|runtime error")


def one(seed, d, only):
    r = random.Random(f"genaudit:{seed}")
    gen = only or r.choice(sorted(GENS))
    gseed = r.randrange(1 << 32)
    out = d / "cases"
    out.mkdir(exist_ok=True)
    for f in out.iterdir():
        f.unlink()
    argv = GENS[gen]
    p = fl.run([sys.executable, fl.HERE / argv[0], *argv[1:], "--report", "--seed", gseed,
                "--out-dir", out], timeout=900)
    if p is None:
        raise fl.Fail("GENFAIL", f"{gen} seed {gseed}: the generator ran over 900 s")
    try:
        rep = json.loads(fl.text(p.stdout).strip().splitlines()[-1])
    except (ValueError, IndexError):
        err = fl.text(p.stderr).strip().splitlines() or ["no report"]
        raise fl.Fail("GENFAIL", f"{gen} seed {gseed}: {err[-1][:160]}",
                      f"stdout:\n{fl.text(p.stdout)}stderr:\n{fl.text(p.stderr)}")
    if rep["status"] != "ok":
        why = rep.get("reason", "")
        if NOT_BAD.search(why):
            raise fl.Skip(f"{gen}: {why[:80]}")
        raise fl.Fail("UB" if UBISH.search(why) else "BADCASE", f"{gen} seed {gseed}: {why[:200]}")
    case = Path(rep["path"])
    text = case.read_text()
    (d / "m.c").write_text(WRAP)
    cc = fl.run(["gcc", "-m32", "-msse2", "-mfpmath=sse", "-std=c99",
                 "-pedantic-errors", "-O0", "-Wall", "-Wextra", "-Wno-unused",
                 "-Wno-sign-compare",
                 "-fsanitize=undefined,float-cast-overflow", "-fno-sanitize-recover=all",
                 "-o", d / "a", case, d / "m.c", "-lm"], timeout=300)
    if cc is None:
        raise fl.Skip(f"{gen}: gcc ran over 300 s")
    allowed = ALLOWED.get(gen)
    warns = [l.strip().replace(str(out) + "/", "") for l in fl.text(cc.stderr).splitlines()
             if SERIOUS.search(l) and not (allowed and allowed.search(l))]
    if cc.returncode:
        err = [l for l in fl.text(cc.stderr).splitlines() if "error:" in l] or ["?"]
        raise fl.Fail("BADCASE", f"{gen} seed {gseed}: gcc refuses it: {err[0][:160]}", text)
    run = fl.run([d / "a"], timeout=60)
    if run is None:
        raise fl.Skip(f"{gen}: ran over 60 s")
    rt = [l.split("runtime error: ")[-1] for l in fl.text(run.stderr).splitlines() if "runtime error" in l]
    if rt:
        raise fl.Fail("UB", f"{gen} seed {gseed}: {rt[0][:160]}", text)
    if warns:
        raise fl.Fail("WARN", f"{gen} seed {gseed}: {warns[0][:200]}", text)
    return "PASS"


def main(argv):
    ap = fl.options(__doc__, 50)
    ap.add_argument("-g", choices=sorted(GENS), default=None)
    a = fl.parse(ap, argv)
    with tempfile.TemporaryDirectory(prefix="genaudit_") as td:
        return fl.loop(a, "genaudit", lambda s: one(s, Path(td), a.g))


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
