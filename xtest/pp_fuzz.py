#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# pp_fuzz.py --- Differential-test selcc's preprocessor against the host's
# Copyright (c) 2026 Jakob Kastelic
"""Compare the token stream selcc's preprocessor produces with gcc's.

Whitespace and line markers are not part of the comparison: both sides are
reduced to C tokens first, so only a real difference in expansion shows up.
The generator sticks to constructs C99 6.10.3 defines -- no macro that
redefines itself differently, no `#` applied to something that is not a
parameter -- so a disagreement is a selcc bug rather than undefined
behaviour.

usage: pp_fuzz.py <workdir> [count] [seed]

Needs no board.  csmith output carries almost no macros, so the corpus
exercises the preprocessor far less than the harness headers do.
"""
import os
import random
import re
import subprocess
import sys

SEL = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
# A runaway allocation in the compiler must fail the child, not reach the
# global OOM killer, so honour a capped selcc when one is pointed at us.
CC = os.environ.get("SELCC") or os.path.join(SEL, "target", "release", "selcc")
W = sys.argv[1]
N = int(sys.argv[2]) if len(sys.argv) > 2 else 200
os.makedirs(W, exist_ok=True)

TOKEN = re.compile(r'[A-Za-z_]\w*|\d+\.?\d*|"[^"]*"|\'[^\']*\'|[-+*/%<>=!&|^~?:;,.(){}\[\]#]+')


def tokens(text):
    return TOKEN.findall(text)


def program(r):
    """A translation unit whose expansion is fully defined by C99 6.10.3."""
    lines = []
    names = []
    for i in range(r.randint(2, 6)):
        n = f"M{i}"
        names.append(n)
        kind = r.random()
        prior = r.choice(names[:-1]) if len(names) > 1 else None
        if kind < 0.3:
            body = str(r.randint(0, 99)) if prior is None else f"({prior} + {r.randint(0, 9)})"
            lines.append(f"#define {n} {body}")
        elif kind < 0.6:
            use = f"(a)" if prior is None else f"({prior}(a))"
            lines.append(f"#define {n}(a) ({use} + {r.randint(0, 9)})")
        elif kind < 0.75:
            lines.append(f"#define {n}(a, b) a##b")
        elif kind < 0.9:
            lines.append(f"#define {n}(a) #a")
        else:
            lines.append(f"#define {n}(a, ...) f(a, __VA_ARGS__)")

    body = []
    for i, n in enumerate(names):
        decl = f"int v{i} = "
        # Pick a use that matches how the macro was defined.
        defn = lines[i]
        if defn.startswith(f"#define {n}(a, b)"):
            body.append(f"int {n}_{i} = 1;")
            body.append(f"int w{i} = {n}({n}_, {i});")
        elif defn.startswith(f"#define {n}(a, ...)"):
            body.append(f"int (*f)(int, int); int w{i} = {n}({r.randint(0, 9)}, {r.randint(0, 9)});")
        elif defn.startswith(f"#define {n}(a) #a"):
            body.append(f'const char *s{i} = {n}(1 + 2);')
        elif defn.startswith(f"#define {n}(a)"):
            body.append(decl + f"{n}({r.randint(0, 9)});")
        else:
            body.append(decl + f"{n};")
    # Conditional directives decide which of the above survives, and their
    # controlling expressions are the other half of the preprocessor.
    cond = []
    if names:
        a, b = r.choice(names), r.choice(names)
        cond.append(f"#if defined({a}) && !defined(NOPE)")
        cond.append(f"int c0 = {r.randint(0, 9)};")
        cond.append(f"#elif defined({b})")
        cond.append("int c0 = -1;")
        cond.append("#else")
        cond.append("int c0 = -2;")
        cond.append("#endif")
        if r.random() < 0.5:
            cond.append(f"#undef {a}")
            cond.append(f"#ifdef {a}")
            cond.append("int c1 = 1;")
            cond.append("#else")
            cond.append("int c1 = 0;")
            cond.append("#endif")
        n = r.randint(0, 40)
        cond.append(f"#if {n} > 20 && ({n} % 3) != 0")
        cond.append("int c2 = 1;")
        cond.append("#else")
        cond.append("int c2 = 0;")
        cond.append("#endif")

    # A macro argument may hold a comma inside parentheses, and may be empty.
    extra = []
    for i, n in enumerate(names):
        if lines[i].startswith(f"#define {n}(a) ("):
            extra.append(f"int p{i} = {n}((1, 2));")
        if lines[i].startswith(f"#define {n}(a, b)"):
            extra.append(f"int q{i} = {n}(,) 0;")

    return "\n".join(lines + body + cond + extra) + "\n"


def preprocess(cmd, path):
    r = subprocess.run(cmd + [path], capture_output=True, text=True, timeout=20)
    return r.stdout if r.returncode == 0 else None


rnd = random.Random(int(sys.argv[3]) if len(sys.argv) > 3 else 1)
src = os.path.join(W, "p.c")
checked = bad = 0
for _ in range(N):
    text = program(rnd)
    open(src, "w").write(text)
    host = preprocess(["gcc", "-E", "-P", "-std=c99", "-w"], src)
    if host is None:
        continue
    got = preprocess([CC, "-E"], src)
    if got is None:
        bad += 1
        print(f"SELCC REJECTED a program gcc accepts:\n{text}")
        if bad >= 5:
            break
        continue
    checked += 1
    if tokens(host) != tokens(got):
        bad += 1
        print(f"MISMATCH\n--- source ---\n{text}--- gcc ---\n{host}--- selcc ---\n{got}")
        if bad >= 5:
            break
print(f"checked {checked} programs, {bad} wrong")
