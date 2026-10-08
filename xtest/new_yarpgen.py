#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# new_yarpgen.py --- wrap a fresh yarpgen program as a cctest case
# Copyright (c) 2026 Jakob Kastelic
#
# usage: new_yarpgen.py [-n COUNT] [-s SEED] [-o OUTDIR] [--keep-ub]
#
# yarpgen generates straight-line arithmetic over scalars, chosen to be
# free of undefined behaviour by construction rather than filtered for it
# afterwards, and it aims at the optimiser: implicit conversions, mixed
# widths, min/max idioms, constant-foldable subexpressions.  csmith spends
# its budget on control flow and aggregates instead, so the two disagree
# about what a hard program looks like and find different bugs.
#
# yarpgen writes three files (init.h, func.c, driver.c) and checksums with
# a 64-bit hash printed by its own main().  A cctest case is one file with
# no includes and an `int test_main(void)`, so this splices them together
# and folds the hash to 32 bits.
#
# Two rewrites are needed for selcc:
#   * yarpgen's max/min are GNU statement expressions, which selcc does not
#     accept.  They become ternaries.  That double-evaluates the arguments
#     and applies the usual arithmetic conversions rather than yarpgen's
#     per-operand binding -- but the host reference is built from the SAME
#     rewritten source, so the two sides still answer the same question.
#   * `printf` becomes a return, so the harness reads the answer the way it
#     reads every other case.
#
# Cases are checked under UBSan on the host before being kept: the rewrite
# above is the one place this generator could introduce undefined behaviour
# that yarpgen itself promised not to.

import argparse
import os
import random
import re
import subprocess
import sys
import tempfile
from pathlib import Path
import case_header

HERE = Path(__file__).resolve().parent
YARPGEN = os.environ.get("YARPGEN", "yarpgen")

TERNARY_MACROS = """#define max(a,b) (((a) > (b)) ? (a) : (b))
#define min(a,b) (((a) < (b)) ? (a) : (b))
"""

HOST_CFLAGS = ["-m32", "-msse2", "-mfpmath=sse", "-funsigned-char", "-std=c99", "-w", "-O0"]
UBSAN_CFLAGS = ["-fsanitize=undefined,integer-divide-by-zero",
                "-fno-sanitize-recover=all"]


def run_yarpgen(seed, workdir):
    r = subprocess.run([YARPGEN, "--std=c", "-s", str(seed)],
                       cwd=workdir, capture_output=True, text=True)
    if r.returncode != 0:
        return None
    need = [workdir / n for n in ("init.h", "func.c", "driver.c")]
    return need if all(p.exists() for p in need) else None


def splice(init_h, func_c, driver_c):
    """One self-contained translation unit with an int test_main(void)."""
    func = func_c.read_text(errors="replace")
    driver = driver_c.read_text(errors="replace")

    # Drop yarpgen's include of init.h and its GNU max/min definitions; the
    # externs are replaced by the driver's real definitions below anyway.
    func = func.replace('#include "init.h"', "")
    func = re.sub(r"#define (max|min)\(a,b\).*?_a [<>] _b \? _a : _b; \}\)\n",
                  "", func, flags=re.S)

    driver = driver.replace("#include <stdio.h>", "")
    # main() prints; test_main() returns the same hash folded to 32 bits.
    driver = re.sub(
        r"int main\(\)\s*\{.*?\}\s*$",
        "int test_main(void)\n"
        "{\n"
        "    init();\n"
        "    test(var_0_arg_placeholder);\n"
        "    checksum();\n"
        "    return (int)((seed >> 32) ^ (seed & 0xFFFFFFFFULL));\n"
        "}\n",
        driver, flags=re.S)

    # Reuse the argument list yarpgen already wrote for its own call.
    call = re.search(r"\btest\((var_[^;]*)\);", driver_c.read_text())
    if not call:
        return None
    driver = driver.replace("var_0_arg_placeholder", call.group(1))

    return TERNARY_MACROS + "\n" + driver + "\n" + func


def host_value(src, workdir, extra=()):
    c = workdir / "y.c"
    c.write_text(src)
    exe = workdir / "y"
    r = subprocess.run(["gcc", *HOST_CFLAGS, *extra, "-o", str(exe), str(c)],
                       cwd=workdir, capture_output=True, text=True)
    if r.returncode != 0:
        return None, r.stderr
    run = subprocess.run([str(exe)], cwd=workdir, capture_output=True,
                         text=True, timeout=30)
    if run.returncode != 0:
        return None, run.stderr
    return run.stdout.strip(), run.stderr


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("-n", type=int, default=10)
    ap.add_argument("-s", type=int, default=None)
    ap.add_argument("-o", default=str(HERE / "draft_cases"))
    ap.add_argument("--keep-ub", action="store_true",
                    help="keep cases UBSan flags (for debugging the wrapper)")
    args = ap.parse_args()

    if subprocess.run(["sh", "-c", f"command -v {YARPGEN}"],
                      capture_output=True).returncode:
        sys.exit(f"new_yarpgen: {YARPGEN} not found (set $YARPGEN)")

    master = args.s if args.s is not None else random.randrange(1 << 31)
    rng = random.Random(master)
    outdir = Path(args.o)
    outdir.mkdir(parents=True, exist_ok=True)
    print(f"new_yarpgen: master seed {master}")

    made = 0
    for _ in range(args.n * 6):
        if made >= args.n:
            break
        seed = rng.randrange(1 << 31)
        with tempfile.TemporaryDirectory() as td:
            wd = Path(td)
            files = run_yarpgen(seed, wd)
            if not files:
                continue
            src = splice(*files)
            if src is None:
                continue
            # A `test_main` that returns an int is the whole harness contract.
            wrapped = src + (
                "\nint main(void){extern int printf(const char*,...);"
                'printf("%08x\\n",(unsigned)test_main());return 0;}\n')
            want, _ = host_value(wrapped, wd)
            if want is None:
                continue
            if not args.keep_ub:
                ub, err = host_value(wrapped, wd, UBSAN_CFLAGS)
                if ub is None or "runtime error" in (err or ""):
                    print(f"  skip seed {seed}: UBSan objected")
                    continue
                if ub != want:
                    continue
        name = f"cctest_yarpgen_{seed:08x}"
        case_header.write(outdir / f"{name}.c",
                          f"/* @expect 0x{int(want, 16):x} */\n"
                          f"/* yarpgen --std=c -s {seed}, spliced by new_yarpgen.py */\n"
                          + src, f"yarpgen case, seed {seed}")
        made += 1
        print(f"  {name}: expect 0x{int(want, 16):x}")
    print(f"new_yarpgen: wrote {made} cases to {outdir}")


if __name__ == "__main__":
    main()
