#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# emi_fuzz.py --- equivalence modulo inputs: delete what never ran
# Copyright (c) 2026 Jakob Kastelic
#
# usage: emi_fuzz.py [-n COUNT] [-s SEED] [-o OUTDIR] [case.c ...]
#
# A case runs on exactly one input, so most of it never executes.  Delete
# some of the statements that did not run and the program must still print
# the same checksum -- the original answer is the oracle, so this needs no
# second compiler and no expected value to compute.
#
# What it finds that csmith does not: csmith varies the program text, this
# varies the *dead* program text around live code that already works.  A
# pass that reasons about control flow it cannot reach -- which is where
# three of this compiler's bugs have been -- sees a different problem each
# time while the answer must not move.
#
# Coverage comes from gcc --coverage on the host.  Lines gcov reports as
# never executed are candidates; a candidate is cut only if the result still
# compiles and still prints the original checksum on the host.  Cases that
# survive are written to OUTDIR for the board harness to run.

import argparse
import os
import random
import re
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path
import case_header

HERE = Path(__file__).resolve().parent
initialised: set = set()   # names declared with an initialiser
MAIN = ('\nint main(void){extern int printf(const char*,...);'
        'printf("%08x\\n",(unsigned)test_main());return 0;}\n')


def host_answer(src_text, workdir, coverage=False):
    """Compile and run on the host; return (checksum, gcda_dir) or (None, _)."""
    c = workdir / "p.c"
    c.write_text(src_text + MAIN)
    cmd = ["gcc", "-w", "-O0", "-o", str(workdir / "p"), str(c)]
    if coverage:
        cmd[1:1] = ["--coverage"]
    if subprocess.run(cmd, cwd=workdir, capture_output=True).returncode:
        return None
    r = subprocess.run([str(workdir / "p")], cwd=workdir,
                       capture_output=True, text=True, timeout=30)
    if r.returncode != 0:
        return None
    return r.stdout.strip()


def unexecuted_lines(src_text, workdir):
    """Line numbers (1-based, into src_text) that gcov says never ran."""
    if host_answer(src_text, workdir, coverage=True) is None:
        return []
    subprocess.run(["gcov", "-n", "p.c"], cwd=workdir, capture_output=True)
    # gcov -n writes p.c.gcov only with -p/-l; ask for the file form instead.
    subprocess.run(["gcov", "p.c"], cwd=workdir, capture_output=True)
    gcov = workdir / "p.c.gcov"
    if not gcov.exists():
        return []
    dead = []
    for line in gcov.read_text(errors="replace").splitlines():
        parts = line.split(":", 2)
        if len(parts) < 3:
            continue
        count, num = parts[0].strip(), parts[1].strip()
        if count == "#####" and num.isdigit():
            dead.append(int(num))
    return dead


def is_cuttable(line):
    """A line safe to delete on its own: a whole simple statement that
    assigns nothing.

    Refuse anything that opens or closes a block, declares, or carries a
    label -- cutting half a brace pair or a declaration something later
    reads makes the program undefined rather than smaller.

    Refuse assignments too, and this is the subtle one.  "Never executed"
    comes from the HOST run, and the point of the exercise is that the
    target may not agree: if a branch the host never takes is taken on the
    board -- through a float predicate, or through the very bug being
    hunted -- a deleted `q = f(x);` leaves `q` indeterminate and the
    program is undefined rather than miscompiled.  UBSan does not catch an
    uninitialised read, so the bogus failure looks exactly like a real one.
    It cost one already: cutting `c.f = x;` out of an unexecuted `truncf`
    body made the board disagree with the host over uninitialised union
    bytes.  A statement that assigns nothing cannot leave anything
    indeterminate, however the branches fall.
    """
    t = line.strip()
    if not t or t.startswith(("#", "//", "/*", "*")):
        return False
    if any(ch in t for ch in "{}") or t.endswith(":"):
        return False
    if not t.endswith(";"):
        return False
    # no assignment, compound assignment, or in/decrement
    if "++" in t or "--" in t:
        return False
    if re.match(
        r"^(return|break|continue|goto|case|default|else|static|const|"
        r"struct|union|enum|typedef|unsigned|signed|void|char|short|int|"
        r"long|float|double|_Bool|u?int\d+_t|size_t)\b", t):
        return False
    target = assignment_target(t)
    if target is None:
        return True                      # assigns nothing; always safe
    return target in initialised


ASSIGN_OP = re.compile(r"(<<=|>>=|[-+*/%&|^]=|(?<![=!<>])=(?!=))")
DECL_INIT = re.compile(
    r"^\s*(?:static\s+|const\s+|volatile\s+|register\s+)*"
    r"(?:unsigned\s+|signed\s+|struct\s+\w+\s*|union\s+\w+\s*|"
    r"char|short|int|long|float|double|_Bool|u?int\d+_t|size_t)"
    r"[\w\s\*]*?\b(\w+)\s*(?:\[[^\]]*\]\s*)*=", re.M)


def assignment_target(stmt):
    """The plain identifier a statement assigns to, or None if it assigns
    nothing.  Anything that is not a bare name -- a member, an index, a
    dereference -- is reported as an unknown target."""
    m = ASSIGN_OP.search(stmt)
    if not m:
        return None
    lhs = stmt[:m.start()].strip()
    return lhs if re.fullmatch(r"[A-Za-z_]\w*", lhs) else "?"


LABEL = re.compile(r"^\s*\w+\s*:\s*$")


def starts_a_statement(lines, n):
    """True when line `n` is a whole statement rather than the tail of one.

    csmith wraps long statements across lines, and coverage marks each line
    separately.  Cutting only the last line of a three-line statement leaves
    the first two dangling -- `expected expression before '}'`, the same
    complaint selcc makes.  A whole statement balances its own brackets and
    follows a statement boundary.
    """
    line = lines[n - 1]
    if line.count("(") != line.count(")") or line.count("[") != line.count("]"):
        return False
    for prev in range(n - 2, -1, -1):
        t = lines[prev].strip()
        if not t or t.startswith(("//", "/*", "*", "#")):
            continue
        # A trailing `:` ends a statement only when it is a label.  The
        # middle of a wrapped ternary ends in `:` too, and treating that as
        # a boundary let the last line of a multi-line `return` be cut on
        # its own, leaving the condition dangling.
        if t.endswith(":"):
            return bool(LABEL.match(t)) or bool(
                re.match(r"^(case\b|default\s*:)", t))
        return t.endswith((";", "{", "}"))
    return True


def follows_label(lines, n):
    """True when line `n` is the statement a label introduces.  Cutting it
    can leave the label with nothing to label, which C99 does not allow."""
    for prev in range(n - 2, -1, -1):
        t = lines[prev].strip()
        if not t or t.startswith(("//", "/*", "*")):
            continue
        return bool(LABEL.match(t))
    return False


def derive(parent, count, outdir, rng):
    """Emit up to `count` variants of one case.  One coverage run serves
    them all, and no host reference is built: a cut of never-executed,
    nothing-assigning code does not change the answer, so a variant
    inherits its parent's expectation.  Re-check on the host only if one
    of them fails -- see `--verify`.
    """
    text = parent.read_text(errors="replace")
    if "test_main" not in text:
        return []
    with tempfile.TemporaryDirectory() as td:
        wd = Path(td)
        dead = unexecuted_lines(text, wd)
    lines = text.splitlines(keepends=True)
    initialised.clear()
    initialised.update(DECL_INIT.findall(text))
    cand = [n for n in dead
            if 0 < n <= len(lines) and is_cuttable(lines[n - 1])
            and not follows_label(lines, n)
            and starts_a_statement(lines, n)]
    if not cand:
        return []
    baseline = diagnostics(text)
    made = []
    for _ in range(count * 3):
        if len(made) >= count:
            break
        take = set(rng.sample(cand, k=max(1, min(len(cand), rng.randint(1, 8)))))
        variant = "".join(l for i, l in enumerate(lines, 1) if i not in take)
        # The statement cut may have been the whole body of a brace-less
        # `if` / `for` / `while`, which leaves the header dangling.  Rather
        # than enumerate the shapes that can break, ask a compiler: a
        # syntax check costs a fraction of the build and board run that a
        # broken variant would otherwise waste.
        if introduces_error(variant, baseline):
            continue
        name = f"cctest_emi_{parent.stem.replace('cctest_', '')}_{rng.randrange(1<<16):04x}"
        case_header.write(outdir / f"{name}.c", case_header.strip(variant),
                          f"EMI variant of {parent.stem}")
        made.append((name, len(take), len(cand)))
    return made


def diagnostics(src_text):
    """The set of C99 constraint violations gcc reports, without line
    numbers so a cut that shifts lines does not look like a new error."""
    with tempfile.NamedTemporaryFile("w", suffix=".c", delete=False) as f:
        f.write(src_text + MAIN)
        path = f.name
    try:
        r = subprocess.run(
            ["gcc", "-fsyntax-only", "-std=c99", "-pedantic-errors", path],
            capture_output=True, text=True)
        return {m.group(1)
                for m in re.finditer(r"error: (.*)$", r.stderr, re.M)}
    finally:
        os.unlink(path)


def introduces_error(variant, baseline):
    """True when the variant is worse C than the case it came from.

    An absolute standard is the wrong test: csmith's own output already
    trips `-pedantic-errors` (it compares distinct pointer types), so
    demanding a clean bill rejected every variant and the yield collapsed
    to nothing.  What matters is that the CUT introduced nothing -- a label
    left with no statement, say, which gcc allows as a C23 extension and
    selcc, implementing C99, refuses.
    """
    return bool(diagnostics(variant) - baseline)


def verify(case, expect_hex):
    """True when the host still answers `expect_hex` for this variant --
    the check that separates a compiler bug from a cut that was not as
    dead as coverage said."""
    with tempfile.TemporaryDirectory() as td:
        wd = Path(td)
        got = host_answer(case.read_text(errors="replace"), wd)
    return got is not None and int(got, 16) == int(expect_hex, 16)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("-n", type=int, default=20, help="variants to produce")
    ap.add_argument("-s", type=int, default=None, help="seed")
    ap.add_argument("-o", default=str(HERE / "draft_cases"), help="output dir")
    ap.add_argument("cases", nargs="*", help="seed cases (default: cases/*.c)")
    ap.add_argument("--from", dest="parent",
                    help="derive variants of this one case and print their "
                         "names (the mode fuzz_host.sh drives)")
    ap.add_argument("--verify", nargs=2, metavar=("CASE", "EXPECT"),
                    help="re-check one variant on the host; exit 0 if the "
                         "host still answers EXPECT")
    args = ap.parse_args()

    if args.verify:
        case, expect = args.verify
        sys.exit(0 if verify(Path(case), expect) else 1)

    if args.parent:
        seed = args.s if args.s is not None else random.randrange(1 << 32)
        outdir = Path(args.o)
        outdir.mkdir(parents=True, exist_ok=True)
        for name, cut, of in derive(Path(args.parent), args.n, outdir,
                                    random.Random(seed)):
            print(f"{name} {cut} {of}")
        return

    seed = args.s if args.s is not None else random.randrange(1 << 32)
    rng = random.Random(seed)
    print(f"emi_fuzz: seed {seed}")

    # Default to the generated corpus: a hand-written case is small and
    # mostly executes, so it has almost nothing dead to cut.  Yield from the
    # csmith cases is several times higher.
    pool = [Path(p) for p in args.cases] or sorted(
        (HERE / "cases").glob("cctest_csmith_*.c")) or sorted(
        (HERE / "cases").glob("*.c"))
    if not pool:
        sys.exit("emi_fuzz: no seed cases")
    outdir = Path(args.o)
    outdir.mkdir(parents=True, exist_ok=True)

    made = attempts = 0
    while made < args.n and attempts < args.n * 12:
        attempts += 1
        seed_case = rng.choice(pool)
        text = seed_case.read_text(errors="replace")
        if "test_main" not in text:
            continue
        with tempfile.TemporaryDirectory() as td:
            wd = Path(td)
            want = host_answer(text, wd)
            if want is None:
                continue
            dead = unexecuted_lines(text, wd)
            lines = text.splitlines(keepends=True)
            # A variable declared with an initialiser can never be
            # indeterminate, so cutting a later assignment to it stays
            # well-defined even if the target reaches the cut and the host
            # never did.
            initialised.clear()
            initialised.update(DECL_INIT.findall(text))
            cand = [n for n in dead
                    if 0 < n <= len(lines) and is_cuttable(lines[n - 1])]
            if not cand:
                continue
            take = rng.sample(cand, k=max(1, min(len(cand), rng.randint(1, 8))))
            kept = [l for i, l in enumerate(lines, 1) if i not in set(take)]
            variant = "".join(kept)
            got = host_answer(variant, wd)
            if got is None:
                continue
            if got != want:
                # The host itself changed answer: the cut was not dead after
                # all (or the case was undefined).  Not a compiler bug.
                print(f"  skip {seed_case.name}: host answer moved "
                      f"{want} -> {got} after cutting {len(take)} lines")
                continue
        name = f"cctest_emi_{seed_case.stem.replace('cctest_', '')}_{rng.randrange(1<<16):04x}"
        body = re.sub(r"/\* @expect 0x[0-9a-fA-F]+ \*/",
                      f"/* @expect 0x{int(want, 16):x} */", variant, count=1)
        if "@expect" not in body:
            body = f"/* @expect 0x{int(want, 16):x} */\n" + body
        case_header.write(outdir / f"{name}.c", case_header.strip(body),
                          f"EMI variant of {seed_case.stem}")
        made += 1
        print(f"  {name}: cut {len(take)} of {len(cand)} dead lines, "
              f"expect 0x{int(want, 16):x}")
    print(f"emi_fuzz: wrote {made} variants to {outdir}")


if __name__ == "__main__":
    main()
