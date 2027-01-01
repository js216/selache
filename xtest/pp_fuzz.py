#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# pp_fuzz.py --- Differential-test selcc's preprocessor against the host's
# Copyright (c) 2026 Jakob Kastelic
"""usage: pp_fuzz.py [-s SEED] [-n COUNT] [--forever] [-l LOG] [-v]

Generates macro-heavy translation units and compares `selcc -E` with
`gcc -E -std=c99 -pedantic-errors`.  The preprocessor is the one part of
the compiler whose answer is a text, so the host's is an exact oracle
and no board is needed.

Both sides are reduced to C tokens first (line markers dropped), so only
a real difference in expansion shows up; string literals are compared
exactly, because that is what # produces.  A program gcc refuses is
skipped: everything kept is C99 6.10.3 with no undefined behaviour, so a
disagreement, or selcc refusing it, is a selcc bug.

Each case is one of two generators, picked by its seed:

  chain     two to six macros, each object-like or function-like over the
            ones before it, pastes, stringification, a variadic, then
            #if/#elif/#else on defined() and arithmetic, an #undef, and
            arguments with a parenthesized comma or nothing in them
  snippets  fixed hard shapes picked at random: placemarkers on either
            side of ##, # collapsing whitespace and keeping escapes, a
            macro that names itself, nested calls, a paste forming a
            macro name, variadics (empty arguments too), an object-like
            macro passed as an argument; random macros of each kind on
            top, #if expressions, and an #undef and redefinition

Left out on purpose: __LINE__, __FILE__ and __DATE__, whose values are
not the same between the two; #include, which would pull in different
headers; and #pragma, which each compiler may keep or drop.

The loop, the seeds and the log are fuzzloop.py's (lane pp); verdicts
PASS, SKIP, MISMATCH, REJECTED (selcc refused what gcc takes), CRASH,
TIMEOUT.
"""

import re
import random
import sys
import tempfile
from pathlib import Path

import fuzzloop as fl
import scratch

scratch.private_tmpdir()

TOKEN = re.compile(r'"(?:[^"\\]|\\.)*"|\'(?:[^\'\\]|\\.)*\'|[A-Za-z_]\w*|\d+\.?\w*|[^\s]')


def tokens(text):
    out = []
    for line in text.split("\n"):
        if line.startswith("#"):          # line markers
            continue
        out.extend(TOKEN.findall(line))
    return out


def chain(r):
    """A translation unit whose expansion is fully defined by C99 6.10.3."""
    lines, names = [], []
    for i in range(r.randint(2, 6)):
        n = f"M{i}"
        names.append(n)
        kind = r.random()
        prior = r.choice(names[:-1]) if len(names) > 1 else None
        if kind < 0.3:
            body = str(r.randint(0, 99)) if prior is None else f"({prior} + {r.randint(0, 9)})"
            lines.append(f"#define {n} {body}")
        elif kind < 0.6:
            # A variadic prior needs an argument for its `...` (C99
            # 6.10.3p4), a two-parameter one its second.
            # A pasting one is left out: `a` may be `(1, 2)`, and `)`
            # pasted to anything is no token (6.10.3.3p3).
            pk = lines[names.index(prior)].split(")")[0] if prior else ""
            if prior is None or pk.endswith("(a, b"):
                use = "(a)"
            else:
                use = f"({prior}({'a, 0' if pk.endswith('(a, ...') else 'a'}))"
            lines.append(f"#define {n}(a) ({use} + {r.randint(0, 9)})")
        elif kind < 0.75:
            lines.append(f"#define {n}(a, b) a##b")
        elif kind < 0.9:
            lines.append(f"#define {n}(a) #a")
        else:
            lines.append(f"#define {n}(a, ...) f(a, __VA_ARGS__)")
    body = []
    for i, n in enumerate(names):
        defn = lines[i]
        if defn.startswith(f"#define {n}(a, b)"):
            body.append(f"int {n}_{i} = 1;")
            body.append(f"int w{i} = {n}({n}_, {i});")
        elif defn.startswith(f"#define {n}(a, ...)"):
            body.append(f"int (*f)(int, int); int w{i} = {n}({r.randint(0, 9)}, {r.randint(0, 9)});")
        elif defn.startswith(f"#define {n}(a) #a"):
            body.append(f'const char *s{i} = {n}(1 + 2);')
        elif defn.startswith(f"#define {n}(a)"):
            body.append(f"int v{i} = {n}({r.randint(0, 9)});")
        else:
            body.append(f"int v{i} = {n};")
    # Conditional directives decide which of the above survives, and their
    # controlling expressions are the other half of the preprocessor.
    cond = []
    a, b = r.choice(names), r.choice(names)
    cond += [f"#if defined({a}) && !defined(NOPE)", f"int c0 = {r.randint(0, 9)};",
             f"#elif defined({b})", "int c0 = -1;", "#else", "int c0 = -2;", "#endif"]
    if r.random() < 0.5:
        cond += [f"#undef {a}", f"#ifdef {a}", "int c1 = 1;", "#else", "int c1 = 0;", "#endif"]
    n = r.randint(0, 40)
    cond += [f"#if {n} > 20 && ({n} % 3) != 0", "int c2 = 1;", "#else", "int c2 = 0;", "#endif"]
    # A macro argument may hold a comma inside parentheses, and may be empty.
    extra = []
    for i, n in enumerate(names):
        if lines[i].startswith(f"#define {n}(a) ("):
            extra.append(f"int p{i} = {n}((1, 2));")
        if lines[i].startswith(f"#define {n}(a, b)"):
            extra.append(f"int q{i} = {n}(,) 0;")
    return "\n".join(lines + body + cond + extra) + "\n"


SNIPPETS = [
    # placemarkers: an empty argument either side of ##
    ('#define J(a, b) a ## b\n',
     ['int J(x, 1);', 'int J(, y2);', 'int J(z3, );', 'int J(, );']),
    # stringification collapses runs of whitespace and keeps escapes
    ('#define S(x) #x\n',
     ['const char *s1 = S(a   +\tb);', 'const char *s2 = S("q\\n");',
      'const char *s3 = S();', 'const char *s4 = S((1, 2));']),
    # a macro that names itself is not expanded again
    ('#define SELF SELF + 1\n#define SELF2(x) SELF2(x) + (x)\n',
     ['int r1 = SELF;', 'int r2 = SELF2(3);']),
    # an argument that is itself a call, and one containing commas
    ('#define ADD(a, b) ((a) + (b))\n#define ONE(x) ((x) * 1)\n',
     ['int r3 = ADD(ONE(2), ADD(3, 4));', 'int r4 = ONE((1, 2));']),
    # a paste that forms a macro name, which is rescanned
    ('#define AB 9\n#define PASTE(a, b) a ## b\n',
     ['int r5 = PASTE(A, B);']),
    # variadics; C99 6.10.3p4 wants an argument, empty or not, for the `...`
    ('#define V(fmt, ...) f(fmt, __VA_ARGS__)\n#define W(...) g(__VA_ARGS__)\n',
     ['int r6 = V(1, );', 'int r7 = V(1, 2, 3);', 'int r8 = W(4);', 'int r8b = W();']),
    # an object-like macro used where a function-like one is named
    ('#define F (1 + 2)\n#define G(x) ((x) - 1)\n',
     ['int r9 = F;', 'int r10 = G(F);']),
]

CONDS = [
    "#if 1 + 2 * 3 > 6", "#if (1 << 4) == 16", "#if -1 < 0",
    "#if 0x10 == 16 && 010 == 8", "#if defined FOO || !defined FOO",
    "#if 1 ? 2 : 3", "#if ~0 == -1", "#if (3 / 2) == 1 && (3 % 2) == 1",
]


def snippets(rnd):
    out = []
    for txt, uses in rnd.sample(SNIPPETS, rnd.randint(2, len(SNIPPETS))):
        out.append(txt.rstrip("\n"))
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


def one(seed, tmp):
    r = random.Random(f"pp:{seed}")
    text = (chain if r.random() < 0.5 else snippets)(r)
    src = tmp / "p.c"
    src.write_text(text)
    want = fl.run(["gcc", "-E", "-P", "-std=c99", "-pedantic-errors", src], timeout=30)
    if want is None or want.returncode:
        raise fl.Skip("gcc refuses it")
    got = fl.selcc(["-E", *fl.PROC, src], text, timeout=60)
    if got is None:
        raise fl.Fail("REJECTED", "selcc refused what gcc takes", text)
    w, g = tokens(fl.text(want.stdout)), tokens(fl.text(got.stdout))
    if w != g:
        k = next(i for i, (x, y) in enumerate(zip(w + [""], g + [""])) if x != y)
        raise fl.Fail("MISMATCH", f"token {k}: gcc {w[k:k + 1]} selcc {g[k:k + 1]}",
                      f"{text}--- gcc\n{fl.text(want.stdout)}--- selcc\n{fl.text(got.stdout)}")
    return "PASS"


def main(argv):
    a = fl.parse(fl.options(__doc__, 200), argv)
    with tempfile.TemporaryDirectory(prefix="pp_fuzz_") as d:
        return fl.loop(a, "pp", lambda s: one(s, Path(d)))


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
