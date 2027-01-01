#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# warn_lane.py --- selcc's warnings against gcc's and clang's on valid C
# Copyright (c) 2026 Jakob Kastelic
"""usage: warn_lane.py [-j JOBS] [-g COUNT] [-s SEED] [--no-corpus] [-v]
                    [CASE...]

Valid programs, compiled by selcc and by gcc and clang with -std=c99
-Wall -Wextra: every warning the two host compilers give on one line
of the program under one flag is held against selcc's on that line.

The programs are the corpus's valid cases (all but @rejects, or the
CASEs given) and COUNT generated ones (-g, default 200): the valid
twins of invalid_fuzz.py's breakers, seeds SEED, SEED+1, ...

  both hosts warn, selcc warns of the same kind      agreed
  both hosts warn of a constraint, selcc does not    MISSED    a finding
  selcc warns, neither host warns of that kind       WRONG     a finding
    (but a pragma selcc ignores, which gcc and clang may implement,
    and main's end reached, which C99 lets a hosted main return 0 at)
  both hosts warn of what is no constraint, and      advisory  counted
    selcc has no such warning (-Wunused-variable,
    -Wsign-compare and the like)

A constraint gcc and clang only warn of is still one selcc must
diagnose (C99 5.1.1.3p1); in a valid case it marks the case or selcc
wrong.  Warnings in headers are not looked at, nor a case the host
compilers cannot build (selache's own headers, its extensions).  Each
finding is printed with its file, line and the three compilers' words;
a table of every flag follows.  Exit status 1 if there is a finding.
selcc is $CARGO_TARGET_DIR/release/selcc (target/release by default).
"""
import argparse
import concurrent.futures
import os
import random
import re
import resource
import subprocess
import sys
import tempfile
from pathlib import Path
import scratch

scratch.private_tmpdir()

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
REL = Path(os.environ.get("CARGO_TARGET_DIR", ROOT / "target")) / os.environ.get("SELACHE_PROFILE", "release")
PROC = os.environ.get("SEL_PROC", "ADSP-21565")
SELCC = [str(REL / "selcc"), "-proc", PROC, "-char-size-8", f"-I{ROOT / 'libsel' / 'include'}"]
# Compiled, not -fsyntax-only: gcc finds a non-void function's end
# reached (-Wreturn-type) only past its front end.
HOST = ["-m32", "-std=c99", "-Wall", "-Wextra", "-S", "-o", os.devnull, "-Wno-strict-prototypes",
        "-Wno-deprecated-non-prototype"]
TIMEOUT = 300
VM_CAP = 2 << 30
REJECTS = re.compile(r"/\*\s*@rejects\s*\*/")
HOST_WARN = re.compile(r"^(.*?):(\d+):\d+: warning: (.*?)(?: \[(-W[^\]]+)\])?$", re.M)
SEL_WARN = re.compile(r"^selcc: (.*?):(\d+): warning: (.*)$", re.M)

# selcc's warnings by kind: the host flag each stands for.
SEL_KINDS = [
    (r"control reaches end of non-void function", "-Wreturn-type"),
    (r"pointers to integer types that differ in sign only", "-Wpointer-sign"),
    (r"pointers to incompatible types", "-Wcompare-distinct-pointer-types"),
    (r"#pragma .* ignored", "-Wunknown-pragmas"),
]
# One kind under the two compilers' names.
SAME = {
    "-Wincompatible-pointer-types-discards-qualifiers": "-Wdiscarded-qualifiers",
    "-Wint-conversion": "-Wint-conversion",
    "-Wreturn-mismatch": "-Wreturn-type",
    "-Wimplicit-function-declaration": "-Wimplicit-function-declaration",
    "-Wshift-count-overflow": "-Wshift-count-overflow",
    "-Wdivision-by-zero": "-Wdiv-by-zero",
}
# The kinds that mark a broken constraint, which selcc has to diagnose.
# An overflow or a division by zero is one only where a constant
# expression is due (C99 6.6p4), and selcc refuses those; elsewhere it
# is undefined behaviour, or a conversion's implementation-defined value.
CONSTRAINT = {"-Wpointer-sign", "-Wcompare-distinct-pointer-types", "-Wincompatible-pointer-types",
              "-Wint-conversion", "-Wdiscarded-qualifiers", "-Wimplicit-function-declaration",
              "-Wimplicit-int", "-Wincompatible-function-pointer-types"}


# selcc's own say, no finding where the hosts are silent: a pragma
# that gcc and clang implement and selcc ignores.
SELCC_ONLY = {"-Wunknown-pragmas"}


def capped():
    resource.setrlimit(resource.RLIMIT_AS, (VM_CAP, VM_CAP))


def kind(flag, msg):
    if flag is None:
        # gcc names no flag for a few that are on by default.
        if "distinct pointer types" in msg:
            return "-Wcompare-distinct-pointer-types"
        return "-W(" + re.sub(r"'[^']*'|‘[^’]*’", "_", msg)[:50] + ")"
    flag = flag.split(",")[0].split("=")[0]
    # gcc's -Woverflow is clang's -Wconstant-conversion for a constant
    # converted, -Winteger-overflow for arithmetic.
    if flag == "-Woverflow":
        return "-Wconstant-conversion" if "conversion" in msg else "-Winteger-overflow"
    return SAME.get(flag, flag)


def sel_kind(msg):
    return next((k for pat, k in SEL_KINDS if re.search(pat, msg)), "selcc(" + msg[:60] + ")")


def host(cc, src):
    try:
        p = subprocess.run([cc, *HOST, f"-I{src.parent}", str(src)], capture_output=True, text=True,
                           errors="replace", timeout=120)
    except subprocess.TimeoutExpired:
        return None
    if p.returncode != 0:
        return None
    out = {}
    for m in HOST_WARN.finditer(p.stderr):
        if Path(m.group(1)).name == src.name:
            out.setdefault((int(m.group(2)), kind(m.group(4), m.group(3))), m.group(3))
    return out


def selcc(src):
    try:
        p = subprocess.run([*SELCC, f"-I{src.parent}", "-S", "-o", os.devnull, str(src)], capture_output=True,
                           text=True, errors="replace", timeout=TIMEOUT, preexec_fn=capped)
    except subprocess.TimeoutExpired:
        return None
    if p.returncode != 0:
        return None
    out = {}
    for m in SEL_WARN.finditer(p.stderr):
        if Path(m.group(1)).name == src.name:
            out.setdefault((int(m.group(2)), sel_kind(m.group(3))), m.group(3))
    return out


def judge(src):
    """(name, findings, tally) for one program."""
    g, c, s = host("gcc", src), host("clang", src), selcc(src)
    if g is None or c is None or s is None:
        return src.name, None, {}
    findings, tally = [], {}
    both = set(g) & set(c)
    for key in sorted(both):
        line, k = key
        t = tally.setdefault(k, [0, 0, 0, 0])
        t[0] += 1
        if key in s:
            t[1] += 1
        elif k in CONSTRAINT:
            t[2] += 1
            findings.append(f"MISSED {src}:{line} {k}: gcc: {g[key]}; clang: {c[key]}")
    for key in sorted(s):
        line, k = key
        if key not in g and key not in c:
            tally.setdefault(k, [0, 0, 0, 0])[3] += 1
            # Hosted, gcc and clang let main's end return 0 (C99
            # 5.1.2.2.3); selcc is freestanding (4p6, 5.1.2.1), where
            # main is a function like any other.
            hosted_main = k == "-Wreturn-type" and "'main'" in s[key]
            if k not in SELCC_ONLY and not hosted_main:
                findings.append(f"WRONG {src}:{line} {k}: selcc: {s[key]}")
    return src.name, findings, tally


def corpus(names):
    cases = sorted((HERE / "cases").rglob("*.c"))
    if names:
        cases = [c for c in cases if c.stem in names or c.name in names or str(c) in names]
    valid = []
    for c in cases:
        text = c.read_text(encoding="latin-1")
        if not REJECTS.search(text) and any(t in text for t in ("/* @expect", "/* @compile_only", "/* @warns")):
            valid.append(c)
    return valid


def generated(tmp, seed, count):
    sys.path.insert(0, str(HERE))
    import invalid_fuzz as inv
    out = []
    for i in range(count):
        r = random.Random(seed + i)
        n = inv.Names(r)
        key, tag, flat, fn = r.choice([b for b in inv.BREAKERS if b[0] not in ("inline_asm", "builtins")])
        _, good = fn(r, n)
        p = Path(tmp) / f"gen_{seed + i}.c"
        p.write_text(inv.program(r, good, flat), encoding="latin-1")
        out.append(p)
    return out


def main(argv):
    ap = argparse.ArgumentParser(add_help=False)
    ap.add_argument("-j", type=int, default=4)
    ap.add_argument("-g", type=int, default=200)
    ap.add_argument("-s", type=int, default=1)
    ap.add_argument("--no-corpus", action="store_true")
    ap.add_argument("-v", action="store_true")
    ap.add_argument("-h", "--help", action="store_true")
    ap.add_argument("cases", nargs="*")
    args = ap.parse_args(argv)
    if args.help:
        print(__doc__)
        return 0
    with tempfile.TemporaryDirectory(prefix="warn_lane") as tmp:
        progs = [] if args.no_corpus else corpus(args.cases)
        progs += generated(tmp, args.s, args.g) if not args.cases else []
        tally, findings, skipped = {}, [], 0
        with concurrent.futures.ProcessPoolExecutor(args.j) as pool:
            for name, f, t in pool.map(judge, progs, chunksize=4):
                if f is None:
                    skipped += 1
                    if args.v:
                        print(f"skipped {name}: a compiler did not take it")
                    continue
                findings += f
                for k, v in t.items():
                    tally.setdefault(k, [0, 0, 0, 0])
                    tally[k] = [a + b for a, b in zip(tally[k], v)]
    for f in findings:
        print(f)
    print(f"{len(progs)} programs, {skipped} not taken by every compiler")
    print(f"{'kind':<44} {'hosts':>6} {'agreed':>6} {'missed':>6} {'wrong':>6}")
    for k, (h, a, m, w) in sorted(tally.items(), key=lambda kv: -kv[1][0]):
        print(f"{k[:44]:<44} {h:>6} {a:>6} {m:>6} {w:>6}{'  constraint' if k in CONSTRAINT else ''}")
    return 1 if findings else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
