#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# ppfuzz.py --- differential-test selcc's preprocessor against the host
# Copyright (c) 2026 Jakob Kastelic

"""Generate macro-heavy sources and compare `selcc -E` with `gcc -E`.

The preprocessor is the one part of the compiler whose answer is a text,
so the host's is an exact oracle and no board is needed: a mismatch is
decided in milliseconds, and a bug here changes the program before the
rest of the compiler ever sees it.

Left out on purpose: __LINE__, __FILE__ and __DATE__, whose values are
not the same between the two; #include, which would pull in different
headers; and #pragma, which each compiler may keep or drop as it likes.

The comparison is on tokens, not characters -- whitespace between tokens
is the preprocessor's to choose -- except inside string literals, which
are compared exactly, because that is what # produces.

usage: ppfuzz.py [count] [seed]
"""

import pathlib
import random
import re
import resource
import subprocess
import sys
import tempfile

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent
SELCC = pathlib.Path(__file__).resolve().parents[1] / "target" / "release" / "selcc"

TOKEN = re.compile(r'"(?:[^"\\]|\\.)*"|\'(?:[^\'\\]|\\.)*\'|[A-Za-z_]\w*|\d+\.?\w*|[^\s]')


def tokens(text):
    out = []
    for line in text.split("\n"):
        if line.startswith("#"):          # line markers
            continue
        out.extend(TOKEN.findall(line))
    return out


SNIPPETS = [
    # placemarkers: an empty argument either side of ##
    ('#define J(a, b) a ## b\n',
     ['int J(x, 1);', 'int J(, y2);', 'int J(z3, );', 'int J(, );']),
    # stringification collapses runs of whitespace and keeps escapes
    ('#define S(x) #x\n',
     ['const char *s1 = S(a   +\tb);',
      'const char *s2 = S("q\\n");',
      'const char *s3 = S();',
      'const char *s4 = S((1, 2));']),
    # a macro that names itself is not expanded again
    ('#define SELF SELF + 1\n#define SELF2(x) SELF2(x) + (x)\n',
     ['int r1 = SELF;', 'int r2 = SELF2(3);']),
    # an argument that is itself a call, and one containing commas
    ('#define ADD(a, b) ((a) + (b))\n#define ONE(x) ((x) * 1)\n',
     ['int r3 = ADD(ONE(2), ADD(3, 4));', 'int r4 = ONE((1, 2));']),
    # a paste that forms a macro name, which is rescanned
    ('#define AB 9\n#define PASTE(a, b) a ## b\n',
     ['int r5 = PASTE(A, B);']),
    # variadic with zero trailing arguments
    ('#define V(fmt, ...) f(fmt, ## __VA_ARGS__)\n#define W(...) g(__VA_ARGS__)\n',
     ['int r6 = V(1);', 'int r7 = V(1, 2, 3);', 'int r8 = W(4);']),
    # an object-like macro used where a function-like one is named
    ('#define F (1 + 2)\n#define G(x) ((x) - 1)\n',
     ['int r9 = F;', 'int r10 = G(F);']),
]

CONDS = [
    "#if 1 + 2 * 3 > 6",
    "#if (1 << 4) == 16",
    "#if -1 < 0",
    "#if 0x10 == 16 && 010 == 8",
    "#if defined FOO || !defined FOO",
    "#if 1 ? 2 : 3",
    "#if ~0 == -1",
    "#if (3 / 2) == 1 && (3 % 2) == 1",
]


def gen(rnd):
    out = []
    for text, uses in rnd.sample(SNIPPETS, rnd.randint(2, len(SNIPPETS))):
        out.append(text.rstrip("\n"))
        out.extend(rnd.sample(uses, rnd.randint(1, len(uses))))

    names = [f"M{i}" for i in range(rnd.randint(2, 5))]
    for name in names:
        kind = rnd.randint(0, 3)
        if kind == 0:
            out.append(f"#define {name} {rnd.randint(0, 99)}")
            out.append(f"int u_{name} = {name};")
        elif kind == 1:
            out.append(f"#define {name}(a, b) ((a) {rnd.choice('+-*|&^')} (b))")
            out.append(f"int u_{name} = {name}({rnd.randint(0, 9)}, {rnd.randint(0, 9)});")
        elif kind == 2:
            out.append(f"#define {name}(x) #x")
            out.append(f'const char *u_{name} = {name}(p {rnd.choice("+-*")} q);')
        else:
            out.append(f"#define {name}(x) ((x) + {rnd.randint(0, 9)})")
            out.append(f"int u_{name} = {name}({name}({rnd.randint(0, 9)}));")

    out += [rnd.choice(CONDS), "int guarded = 1;", "#elif 1", "int guarded = 2;",
            "#else", "int guarded = 3;", "#endif"]

    if rnd.random() < 0.5:
        victim = names[0]
        if f"#define {victim}(" not in "\n".join(out):
            out += [f"#undef {victim}", f"#define {victim} 7", f"int after = {victim};"]

    return "\n".join(out) + "\n"


# selcc runs under a hard address-space cap, always.  An unbounded
# allocation in it has reached the global OOM killer and taken a session
# with it; a fuzzer that runs it thousands of times is the last place to
# leave that off.
VM_LIMIT = 4 << 30


def _cap():
    resource.setrlimit(resource.RLIMIT_AS, (VM_LIMIT, VM_LIMIT))


def run(cmd, path):
    try:
        r = subprocess.run(cmd + [str(path)], capture_output=True, text=True,
                           timeout=30, preexec_fn=_cap)
    except subprocess.TimeoutExpired:
        return None
    return r.stdout if r.returncode == 0 else None


def main():
    count = int(sys.argv[1]) if len(sys.argv) > 1 else 200
    rnd = random.Random(int(sys.argv[2]) if len(sys.argv) > 2 else 1)
    bad = 0
    with tempfile.TemporaryDirectory() as tmp:
        src = pathlib.Path(tmp) / "p.c"
        for i in range(count):
            text = gen(rnd)
            src.write_text(text)
            want = run(["gcc", "-E", "-P", "-std=c99"], src)
            if want is None:
                continue
            got = run([str(SELCC), "-E", "-proc", "ADSP-21565", "-char-size-8"], src)
            if got is None:
                print(f"--- selcc rejected what gcc accepted:\n{text}")
                bad += 1
                continue
            if tokens(want) != tokens(got):
                print(f"--- mismatch:\n{text}\n=== gcc\n{want}\n=== selcc\n{got}")
                bad += 1
                if bad > 5:
                    break
    print(f"ppfuzz: {bad} mismatches")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
