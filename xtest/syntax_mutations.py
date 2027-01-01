#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# syntax_mutations.py --- C99's syntax rules, by programs one token off a valid one
# Copyright (c) 2026 Jakob Kastelic
"""usage: syntax_mutations.py [-j N] [-n PER_CASE] [-k] [CASE...]
       syntax_mutations.py --forever | -s SEED [-n COUNT] [-l LOG] [-v] [-k]

Takes the corpus cases with no #include that gcc and clang take (or the
CASEs given), and for each makes PER_CASE (default 6) programs one token
off it: a token deleted, doubled, swapped with the next, or replaced by
one of a few punctuators and keywords.  Each is compiled with gcc and
clang (-m32 -std=c99 -pedantic-errors -fsyntax-only) and with selcc, and
each that selcc takes where both refuse it, or refuses where both take
it, is listed with the change made.  The programs follow from the case's
name, the same every run.  -k keeps each listed program in
build/syntax_mutations/.  Exit status 1 if any is listed but those in
EXPECTED, where C99 decides against gcc and clang.  selcc is
$CARGO_TARGET_DIR/release/selcc.

With --forever or -s, fuzzloop.py's loop instead (lane syntax): case i
is one program one token off a corpus case, both drawn from SEED+i; a
case whose original gcc or clang refuses, or on whose mutant they
disagree, is a SKIP.  Verdicts PASS, SKIP, ACCEPTED (selcc takes what
both refuse), REFUSED (selcc refuses what both take), CRASH, TIMEOUT.
"""
import concurrent.futures
import hashlib
import os
import pathlib
import random
import re
import subprocess
import sys
import tempfile
import scratch

scratch.private_tmpdir()

HERE = pathlib.Path(__file__).resolve().parent
SELCC = pathlib.Path(os.environ.get("CARGO_TARGET_DIR", HERE.parent / "target")) / os.environ.get("SELACHE_PROFILE", "release") / "selcc"
HOST = ["-m32", "-std=c99", "-pedantic-errors", "-fsyntax-only"]
KEEP = HERE / "build" / "syntax_mutations"
TOKEN = re.compile(r"""
    (?P<skip>\s+|//[^\n]*|/\*.*?\*/)
  | (?P<tok>"(?:\\.|[^"\\\n])*"|'(?:\\.|[^'\\\n])*'
      |\.?[0-9](?:[eEpP][+-]|[0-9A-Za-z_.])*
      |[A-Za-z_][A-Za-z_0-9]*
      |\.\.\.|<<=|>>=|->|\+\+|--|<<|>>|<=|>=|==|!=|&&|\|\||[-+*/%&|^]=|.)
""", re.S | re.X)
# `signbit` of an integer, undefined (C99 7.12.3) and given no diagnostic:
# selcc's __builtin_signbit is a function of a double.
EXPECTED = {"cctest_gcc_20080502_1.0"}
REPLACEMENTS = [";", ",", "(", ")", "{", "}", "[", "]", "=", "*", ":", "?", "...", ".", "->",
                "int", "else", "case", "return", "static", "typedef", "1"]


def tokens(text):
    """The spans of the tokens outside preprocessing directives."""
    directive = []
    at = 0
    inside = False
    for line in text.splitlines(keepends=True):
        inside = inside or line.lstrip().startswith("#")
        if inside:
            directive.append((at, at + len(line)))
        inside = inside and line.rstrip("\n").endswith("\\")
        at += len(line)
    out = []
    pos = 0
    while pos < len(text):
        m = TOKEN.match(text, pos)
        if m.group("tok") is not None and not any(a <= m.start() < b for a, b in directive):
            out.append((m.start(), m.end()))
        pos = m.end()
    return out


def mutants(name, text, count):
    rng = random.Random(int.from_bytes(hashlib.sha256(name.encode()).digest()[:8], "little"))
    return mutate(rng, name, text, tokens(text), count)


def mutate(rng, name, text, spans, count):
    out = []
    for k in range(count):
        if len(spans) < 2:
            break
        i = rng.randrange(len(spans) - 1)
        (a, b), (c, d) = spans[i], spans[i + 1]
        tok = text[a:b]
        kind = rng.choice(("delete", "double", "swap", "replace"))
        # Spaces keep what is put in from running into its neighbours.
        if kind == "delete":
            new, what = text[:a] + " " + text[b:], f"`{tok}` deleted"
        elif kind == "double":
            new, what = text[:b] + " " + tok + text[b:], f"`{tok}` doubled"
        elif kind == "swap":
            new, what = text[:a] + " " + text[c:d] + " " + text[b:c] + " " + tok + " " + text[d:], f"`{tok}` and `{text[c:d]}` swapped"
        else:
            r = rng.choice([x for x in REPLACEMENTS if x != tok])
            new, what = text[:a] + " " + r + " " + text[b:], f"`{tok}` made `{r}`"
        line = text.count("\n", 0, a) + 1
        out.append((f"{name}.{k}", f"line {line}: {what}", new))
    return out


def status(cmd):
    try:
        return subprocess.run(cmd, capture_output=True, timeout=60).returncode == 0
    except subprocess.TimeoutExpired:
        return False


def warnings(stderr):
    """selcc's warnings, without their places."""
    return {m.group(1) for m in re.finditer(r": warning: (.*)", stderr)}


def selcc_run(path):
    """(whether selcc takes `path`, its warnings), or None on a hang."""
    try:
        p = subprocess.run([str(SELCC), "-proc", "ADSP-21565", "-S", "-o", os.devnull, str(path)],
                           capture_output=True, text=True, timeout=60)
    except subprocess.TimeoutExpired:
        return None
    return p.returncode == 0, warnings(p.stderr)


def diagnosed(warned, before):
    """Whether selcc warned of something the case had not: a diagnostic
    is all C99 asks for a broken constraint (5.1.1.3), and selcc only
    warns for some (pointers that differ in sign, compared pointers to
    different types) where gcc and clang, -pedantic-errors, refuse.
    Where the change is, the warning may not be: a declaration changed
    warns where the object is used."""
    return bool(warned - before)


def judge(item, tmp, keep, before):
    name, what, text = item
    path = pathlib.Path(tmp) / f"{name}.c"
    path.write_text(text)
    gcc = status(["gcc", *HOST, str(path)])
    clang = status(["clang", *HOST, str(path)])
    if gcc != clang:
        return None
    got = selcc_run(path)
    selcc = bool(got and got[0])
    if selcc == gcc or name in EXPECTED or (selcc and not gcc and diagnosed(got[1], before.get(name.rsplit(".", 1)[0], set()))):
        return None
    if keep:
        KEEP.mkdir(parents=True, exist_ok=True)
        (KEEP / f"{name}.c").write_text(text)
    return f"{name} ({what}): gcc and clang {'take' if gcc else 'refuse'} it, selcc {'takes' if selcc else 'refuses'} it"


def corpus():
    return sorted(p for p in (HERE / "cases").glob("*/*.c")
                  if "-reject" not in p.parent.name and "#include" not in p.read_text(errors="replace"))


def forever(argv):
    """fuzzloop's loop: one mutant of a random corpus case a seed."""
    import fuzzloop as fl
    ap = fl.options(__doc__, 200)
    ap.add_argument("-k", action="store_true")
    a = fl.parse(ap, argv)
    files = corpus()
    clean, before = {}, {}

    def one(seed, tmp):
        rng = random.Random(f"syntax:{seed}")
        f = rng.choice(files)
        if f not in clean:
            clean[f] = status(["gcc", *HOST, str(f)]) and status(["clang", *HOST, str(f)])
        if not clean[f]:
            raise fl.Skip("the case itself is refused")
        text = f.read_text()
        m = mutate(rng, f.stem, text, tokens(text), 1)
        if not m:
            raise fl.Skip("too few tokens")
        name, what, new = m[0]
        path = pathlib.Path(tmp) / "m.c"
        path.write_text(new)
        gcc = status(["gcc", *HOST, str(path)])
        if gcc != status(["clang", *HOST, str(path)]):
            raise fl.Skip("gcc and clang disagree")
        p = fl.selcc(["-proc", "ADSP-21565", "-S", "-o", os.devnull, path], f"{f.name}, {what}:\n{new}",
                     timeout=60)
        if (p is not None) == gcc or name in EXPECTED:
            return "PASS"
        if p is not None and not gcc:
            if f not in before:
                was = selcc_run(f)
                before[f] = was[1] if was else set()
            if diagnosed(warnings(fl.text(p.stderr)), before[f]):
                return "PASS"
        if a.k:
            KEEP.mkdir(parents=True, exist_ok=True)
            (KEEP / f"{name}_{seed}.c").write_text(new)
        if gcc:
            raise fl.Fail("REFUSED", f"{f.name} {what}: gcc and clang take it, selcc refuses it", new)
        raise fl.Fail("ACCEPTED", f"{f.name} {what}: gcc and clang refuse it, selcc takes it", new)

    with tempfile.TemporaryDirectory() as tmp:
        return fl.loop(a, "syntax", lambda s: one(s, tmp))


def main(argv):
    if "--forever" in argv or "-s" in argv:
        return forever(argv)
    jobs = int(argv[argv.index("-j") + 1]) if "-j" in argv else 2
    per = int(argv[argv.index("-n") + 1]) if "-n" in argv else 6
    keep = "-k" in argv
    named = [a for i, a in enumerate(argv) if not a.startswith("-") and (i == 0 or argv[i - 1] not in ("-j", "-n"))]
    files = [pathlib.Path(a) for a in named] or corpus()
    with tempfile.TemporaryDirectory() as tmp, concurrent.futures.ThreadPoolExecutor(jobs) as pool:
        # A case gcc or clang refuses as it is says nothing one token off.
        def clean(f):
            return status(["gcc", *HOST, str(f)]) and status(["clang", *HOST, str(f)])
        files = [f for f, ok in zip(files, pool.map(clean, files)) if ok]
        items = [m for f in files for m in mutants(f.stem, f.read_text(), per)]
        before = {f.stem: (w[1] if w else set()) for f, w in zip(files, pool.map(selcc_run, files))}
        bad = [r for r in pool.map(lambda i: judge(i, tmp, keep, before), items) if r]
    for line in sorted(bad):
        print(line)
    print(f"syntax_mutations: {len(items)} programs from {len(files)} cases, {len(bad)} listed")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
