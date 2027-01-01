#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# corpusub.py --- build every committed case under UBSan
# Copyright (c) 2026 Jakob Kastelic

"""Build every committed case under UBSan and run it.

A case that is undefined passes only by convention: gcc, clang and selcc
all happen to wrap the same way.  Nothing guarantees they keep doing so,
and a case like that failing later reads as a miscompile.

genaudit.py is the same check on the generators; this one is the corpus
they have already written.

usage: corpusub.py
"""
import pathlib, re, subprocess, sys, tempfile, threading
from concurrent.futures import ThreadPoolExecutor
import caselist
import new_csmith
import scratch

scratch.private_tmpdir()

CASES = caselist.paths()
WRAP = ('#include <stdio.h>\nextern int test_main(void);\n'
        'int main(void){printf("%d\\n", test_main());return 0;}\n')
local = threading.local()

def check(path):
    d = getattr(local, "dir", None)
    if d is None:
        d = local.dir = pathlib.Path(tempfile.mkdtemp())
        (d / "m.c").write_text(WRAP)
    cc = subprocess.run(
        ["gcc", "-m32", "-msse2", "-mfpmath=sse", "-funsigned-char", "-std=c99", "-O0",
         *new_csmith.OWN_LIBC, "-fsanitize=undefined", "-fno-sanitize-recover=all", "-w",
         "-o", str(d / "a"), str(path), str(d / "m.c"), "-lm"],
        capture_output=True, text=True)
    if cc.returncode != 0:
        return path.name, "build", ""
    try:
        p = subprocess.run([str(d / "a")], capture_output=True, text=True, timeout=60)
    except subprocess.TimeoutExpired:
        return path.name, "timeout", ""
    for line in p.stderr.splitlines():
        if "runtime error" in line:
            return path.name, "ub", line.split("runtime error: ")[-1].strip()
    return path.name, "ok", ""

print(f"{len(CASES)} committed cases", flush=True)
ub, build, other = [], [], []
with ThreadPoolExecutor(max_workers=8) as ex:
    for i, (name, verdict, msg) in enumerate(ex.map(check, CASES), 1):
        if verdict == "ub":
            ub.append((name, msg))
        elif verdict == "build":
            build.append(name)
        elif verdict != "ok":
            other.append((name, verdict))
        if i % 500 == 0:
            print(f"  ...{i}/{len(CASES)}  ub={len(ub)}", flush=True)

print(f"\nundefined at runtime: {len(ub)}")
kinds = {}
for name, msg in ub:
    k = re.sub(r"-?\d+", "N", msg)[:70]
    kinds.setdefault(k, []).append(name)
for k, names in sorted(kinds.items(), key=lambda kv: -len(kv[1])):
    print(f"  {len(names):4d}  {k}")
    print(f"        e.g. {names[0]}")
print(f"\nfailed to build under UBSan: {len(build)}")
for n in build[:5]:
    print(f"  {n}")
print(f"other: {len(other)}")
