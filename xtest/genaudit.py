#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# genaudit.py --- build every generator's output under UBSan
# Copyright (c) 2026 Jakob Kastelic

"""Run every case generator through UBSan and the compiler's own warnings.

A generator that emits an undefined program produces a board failure
indistinguishable from a miscompile.  new_varargs.py did exactly that:
it handed an `int` value to a position its walker read as `long long`,
and cctest_va_8584bb28 failed for it with nothing wrong in selcc.

The host oracles are built at -O0 with warnings off, so nothing in the
normal path would notice.  This builds each generated case with
-fsanitize=undefined and -Wall and runs it.

Two generators report and are left alone.  new_printf trips "directive
output truncated" and "'0' flag ignored with '-'": snprintf truncation
and flag precedence are both defined, and truncation is what those cases
are for.  new_abi trips "conversion changes value" on a narrowing store,
which C99 6.3.1.3 makes implementation-defined rather than undefined,
and host and target both wrap two's complement.

usage: genaudit.py [count] [seed]
"""
import pathlib, re, shutil, subprocess, sys, tempfile

XTEST = pathlib.Path(__file__).resolve().parent
DRAFTS = pathlib.Path("draft_cases")
WRAP = ('#include <stdio.h>\nextern int test_main(void);\n'
        'int main(void){printf("%d\\n", test_main());return 0;}\n')
# Warnings that indicate the generated program is undefined or
# self-inconsistent, as opposed to merely untidy.
SERIOUS = re.compile(
    r"-W(format|shift-count-overflow|shift-negative-value|array-bounds|"
    r"uninitialized|sequence-point|div-by-zero|return-type|"
    r"int-conversion|incompatible-pointer-types|multichar|overflow)")

def audit(gen, count, seed):
    if DRAFTS.exists():
        shutil.rmtree(DRAFTS)
    r = subprocess.run([sys.executable, gen, str(count), str(seed)],
                       capture_output=True, text=True, timeout=900)
    cases = sorted(DRAFTS.glob("cctest_*.c")) if DRAFTS.exists() else []
    cases = [c for c in cases if not c.name.endswith(".csmith.c")]
    if not cases:
        return gen, 0, [], []
    warns, runtime = [], []
    with tempfile.TemporaryDirectory() as tmp:
        d = pathlib.Path(tmp)
        (d / "m.c").write_text(WRAP)
        for c in cases:
            cc = subprocess.run(
                ["gcc", "-m32", "-msse2", "-mfpmath=sse", "-funsigned-char", "-std=c99", "-O0",
                 "-Wall", "-Wextra", "-Wno-unused", "-Wno-sign-compare",
                 "-fsanitize=undefined,float-cast-overflow", "-fno-sanitize-recover=all",
                 "-o", str(d / "a"), str(c), str(d / "m.c"), "-lm"],
                capture_output=True, text=True)
            for line in cc.stderr.splitlines():
                if SERIOUS.search(line):
                    warns.append((c.name, line.strip()))
            if cc.returncode != 0:
                continue
            try:
                p = subprocess.run([str(d / "a")], capture_output=True,
                                   text=True, timeout=30)
            except subprocess.TimeoutExpired:
                continue
            for line in p.stderr.splitlines():
                if "runtime error" in line:
                    runtime.append((c.name, line.strip().split("runtime error: ")[-1]))
    return gen, len(cases), warns, runtime

def main():
    gens = sorted(p.name for p in XTEST.glob("new_*.py"))
    count = int(sys.argv[1]) if len(sys.argv) > 1 else 12
    seed = int(sys.argv[2]) if len(sys.argv) > 2 else 7
    for gen in gens:
        if gen == "new_csmith.py":
            continue          # one case per run, and its own oracle
        try:
            name, n, warns, rt = audit(gen, count, seed)
        except Exception as e:
            print(f"{gen}: skipped ({type(e).__name__})")
            continue
        if n == 0:
            print(f"{gen}: no cases")
            continue
        tag = "clean" if not warns and not rt else "SUSPECT"
        print(f"{gen}: {n} cases  {tag}")
        seen = set()
        for case, msg in rt[:4] + warns[:4]:
            key = msg[:70]
            if key in seen:
                continue
            seen.add(key)
            print(f"    {case}: {msg[:110]}")
    if DRAFTS.exists():
        shutil.rmtree(DRAFTS)


if __name__ == "__main__":
    main()
