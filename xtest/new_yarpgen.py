#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# new_yarpgen.py --- a YARPGen program as a cctest case, for run.py fuzz
# Copyright (c) 2026 Jakob Kastelic
"""Write one YARPGen program as a cctest case.

YARPGen (github.com/intel/yarpgen, Apache-2.0) generates loop nests over
arrays with expressions built to stay free of undefined behaviour, the
kind of code csmith rarely writes.  It is run in C mode with no
attributes, pragmas or OpenMP and at most two array dimensions; its
driver, test function and array declarations become one file, main
becomes test_main returning the checksum folded to 32 bits, and its min
and max, GNU statement expressions over arguments with no side effects,
become C99 conditionals of the same value and type.  A program whose
static data passes 256 KiB, or whose stack under gcc -O0 passes the
board's, is rejected; gcc and clang (new_csmith.host_eval) give the
expected value.

The binary is $YARPGEN, or yarpgen on the path.

usage: new_yarpgen.py --report --seed N [--out-dir DIR]
"""

import argparse
import json
import os
import pathlib
import re
import subprocess
import tempfile

import new_csmith
import scratch

scratch.private_tmpdir()

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent
YARPGEN = os.environ.get("YARPGEN", "yarpgen")
YARPGEN_ARGS = ["--std=c", "--emit-align-attr=none", "--emit-pragmas=none",
                "--omp-simd=off", "--max-array-dims=2"]
STATIC_MAX = 256 * 1024
MINMAX = re.compile(r'#define (max|min)\(a,b\) \\\n    \(\{ __typeof__ \(a\) _a = \(a\); \\\n'
                    r'       __typeof__ \(b\) _b = \(b\); \\\n       _a ([<>]) _b \? _a : _b; \}\)\n')


def merge(d):
    """YARPGen's three files in `d` as one translation unit."""
    drv = (d / "driver.c").read_text().replace('#include <stdio.h>\n', '')
    fn = (d / "func.c").read_text()
    init = (d / "init.h").read_text()
    drv = re.sub(r'#include "init.h"\n', '', drv)
    fn = re.sub(r'#include "init.h"\n', '', fn)
    drv = drv.replace('int main() {', 'int test_main(void) {')
    drv = re.sub(r'\n\s*printf\("%llu\\n", seed\);\n}', '\n    return (int)(seed ^ (seed >> 32));\n}', drv)
    drv = drv.replace('void init() {', 'void init(void) {').replace('void checksum() {', 'void checksum(void) {')
    fn = MINMAX.sub(lambda m: f"#define {m.group(1)}(a,b) ((a) {m.group(2)} (b) ? (a) : (b))\n", fn)
    return "#include <stddef.h>\n" + init + "\n" + drv + "\n" + fn


def static_bytes(text):
    """The program's static data under gcc -m32, in bytes."""
    with tempfile.TemporaryDirectory(prefix="yarpgen_size_") as t:
        (pathlib.Path(t) / "c.c").write_text(text)
        cp, _ = new_csmith.run_cpu(["gcc", "-m32", "-std=c99", "-w", "-c", "c.c", "-o", "c.o"],
                                   new_csmith.COMPILE_CPU_LIMIT, cwd=t, capture_output=True)
        if cp.returncode != 0:
            return 0
        f = subprocess.run(["size", "c.o"], cwd=t, capture_output=True, text=True).stdout.splitlines()[1].split()
        return int(f[1]) + int(f[2])


def report(args):
    seed = args.seed
    stem = f"{seed:08x}"
    out_dir = pathlib.Path(args.out_dir) if args.out_dir else SCRIPT_DIR / "draft_cases"
    out_dir.mkdir(parents=True, exist_ok=True)
    rec = {"seed": seed, "profile": "yarpgen", "stem": stem}
    with tempfile.TemporaryDirectory(prefix="yarpgen_") as t:
        d = pathlib.Path(t)
        # Run in the temp directory under a bare name: yarpgen copies its
        # command line into the case, which must not carry local paths.
        g, over = new_csmith.run_cpu(["yarpgen", *YARPGEN_ARGS, "-s", str(seed), "-o", "."],
                                     new_csmith.GEN_CPU_LIMIT, capture_output=True, text=True,
                                     executable=YARPGEN, cwd=d)
        if over:
            rec.update(status="reject", reason=f"yarpgen: past {new_csmith.GEN_CPU_LIMIT} s of CPU")
            print(json.dumps(rec))
            return
        if g.returncode != 0 or not (d / "driver.c").exists():
            rec.update(status="reject", reason=f"yarpgen: {(g.stderr.strip().splitlines() or ['no output'])[-1][:120]}")
            print(json.dumps(rec))
            return
        body = merge(d)
    rec["lines"] = body.count("\n")
    head = (f"// SPDX-License-Identifier: GPL-3.0\n"
            f"// cctest_yarpgen_{stem}.c --- yarpgen {' '.join(YARPGEN_ARGS)} -s {seed}\n"
            f"// Copyright (c) 2026 Jakob Kastelic\n")
    try:
        size = static_bytes(head + body)
        if size > STATIC_MAX:
            raise new_csmith.UBDetected(f"static data {size} bytes, more than {STATIC_MAX}")
        expect = new_csmith.host_eval(head + body)
        need = new_csmith.stack_need(head + body)
        if need > new_csmith.STACK_BYTES:
            raise new_csmith.UBDetected(
                f"needs {need} bytes of stack under gcc -O0, the board has {new_csmith.STACK_BYTES}")
    except new_csmith.UBDetected as e:
        rec.update(status="reject", reason=str(e))
        print(json.dumps(rec))
        return
    path = out_dir / f"cctest_yarpgen_{stem}.c"
    path.write_text(new_csmith.insert_expect(head + body, expect))
    rec.update(status="ok", expect=expect, path=str(path))
    print(json.dumps(rec))


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--seed", type=int, required=True)
    ap.add_argument("--out-dir", default=None)
    ap.add_argument("--report", action="store_true",
                    help="print a JSON line describing the attempt (always the mode run.py uses)")
    report(ap.parse_args())


if __name__ == "__main__":
    main()
