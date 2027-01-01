#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# emi_fuzz.py --- equivalence modulo inputs: delete what never ran
# Copyright (c) 2026 Jakob Kastelic
#
# usage: emi_fuzz.py [-n COUNT] [-s SEED] [-o OUTDIR] [case.c ...]
#        emi_fuzz.py --report --seed SEED --out-dir DIR
#        emi_fuzz.py --selfcheck [-n N] [--every K] [-j J] [--kinds LIST]
#
# --report is run.py fuzz's emi profile: one mutant of a corpus case drawn
# by SEED, by a cut of dead code as below and by mutate.py's changes of
# shape (constants made volatile reads, statements outlined, calls inlined,
# independent statements reordered, objects retyped), written to DIR as
# cctest_emi_SEED.c with a JSON line saying what was done.  A mutant must
# give its parent's @expect on the host, so on the board it must too.
#
# --selfcheck compiles mutants of every parent with gcc -fsyntax-only, each
# kind alone and in chains as --report makes them, and mut_fuzz.py's
# insert, spe and rewrite mutants: a mutant gcc refuses
# where it takes the parent is a mutator bug (a name moved out of its
# scope, a constant where C wants one), and so is one whose `#pragma
# section` places another declaration than the parent's; either exits 1.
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
import json
import os
import random
import re
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path
import case_header
import caselist
import mutate
import scratch

scratch.private_tmpdir()

HERE = Path(__file__).resolve().parent
initialised: set = set()   # names declared with an initialiser
MAIN = ('\nint main(void){extern int printf(const char*,...);'
        'printf("%08x\\n",(unsigned)test_main());return 0;}\n')


def host_answer(src_text, workdir, coverage=False):
    """Compile and run on the host; return (checksum, gcda_dir) or (None, _)."""
    c = workdir / "p.c"
    c.write_text(src_text + MAIN)
    cmd = ["gcc", "-w", "-O0", *mutate.new_csmith.OWN_LIBC,
           "-o", str(workdir / "p"), str(c)]
    if coverage:
        cmd[1:1] = ["--coverage"]
    if subprocess.run(cmd, cwd=workdir, capture_output=True).returncode:
        return None
    try:
        r = subprocess.run([str(workdir / "p")], cwd=workdir,
                           capture_output=True, text=True, timeout=30)
    except subprocess.TimeoutExpired:
        return None                      # a mutant that no longer ends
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
    # a label, alone or with its statement on the line (`a:;`): a goto
    # elsewhere still names it
    if any(ch in t for ch in "{}") or t.endswith(":") or re.match(r"\w+\s*:", t):
        return False
    if not t.endswith(";"):
        return False
    # no assignment, compound assignment, or in/decrement
    if "++" in t or "--" in t:
        return False
    if re.match(
        r"^(return|break|continue|goto|case|default|else|while|static|const|"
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


# Where a forever run draws its parents: corpus cases judged by their
# answer alone, self-contained, quick on the board.  A case that prints, has
# sources or headers of its own, is board-only or pinned to parts is judged
# by more than the answer a mutant can inherit.
TAGGED = re.compile(r"@(expect_out|sources|board_only|rejects|compile_only|"
                    r"warns|parts)\b")
TICKS = re.compile(r"/\*\s*@exp_ticks\s+(0x[0-9a-fA-F]+|\d+)")
EXPECT = re.compile(r"/\*\s*@expect\s+(0x[0-9a-fA-F]+|-?\d+)\s*\*/")
# Board ticks (SCLK) a parent may take: about 10 ms.
MAX_TICKS = 1_000_000
# A parent whose code depends on the compiler: a conditional on a reserved
# (predefined) macro, or an asm.  The host oracle compiles a different
# program from the board's, so a mutant of the part only the board builds
# goes unchecked (a retyped asm result gave the board its own answer).
COMPILER_DEPENDENT = re.compile(
    r"^\s*#\s*(?:el)?if.*\b_[_A-Z]\w*|\b(?:__)?asm(?:__)?\b", re.M)


def parents():
    """Every corpus case a mutant may start from, in name order."""
    out = []
    for p in caselist.paths():
        t = p.read_text(errors="replace")
        m, tk = EXPECT.search(t), TICKS.search(t)
        if not m or not tk or int(tk.group(1), 0) > MAX_TICKS \
                or "test_main" not in t or TAGGED.search(t) \
                or '#include "' in t or COMPILER_DEPENDENT.search(t):
            continue
        out.append(p)
    return out


def emi_cut(text, rng):
    """Up to eight never-executed statements that assign nothing cut."""
    with tempfile.TemporaryDirectory() as td:
        dead = unexecuted_lines(text, Path(td))
    lines = text.splitlines(keepends=True)
    initialised.clear()
    initialised.update(DECL_INIT.findall(text))
    cand = [n for n in dead
            if 0 < n <= len(lines) and is_cuttable(lines[n - 1])
            and not follows_label(lines, n) and starts_a_statement(lines, n)]
    if not cand:
        raise mutate.Skip("nothing dead to cut")
    take = set(rng.sample(cand, k=min(len(cand), rng.randint(1, 8))))
    return ("".join(l for i, l in enumerate(lines, 1) if i not in take),
            f"emi cut {len(take)} of {len(cand)}")


KINDS = ("emi", "volatile", "outline", "inline", "reorder", "retype")
# mut_fuzz.py's kinds, which --selfcheck tries too.
MORE = ("insert", "spe", "rewrite")


def mutant(text, rng, shadow):
    """`text` with one to three mutations: (text, what was done, whether
    a type changed)."""
    done, retyped = [], False
    for _ in range(rng.choice((1, 1, 2, 3))):
        for kind in rng.sample(KINDS, len(KINDS)):
            try:
                if kind == "emi":
                    new, what = emi_cut(text, rng)
                elif kind in ("outline", "inline"):
                    new, what = getattr(mutate, f"mut_{kind}")(text, rng, shadow)
                else:
                    new, what = getattr(mutate, f"mut_{kind}")(text, rng)
            except mutate.Skip:
                continue
            text = new
            done.append(what)
            retyped |= kind == "retype"
            break
    return text, done, retyped


def report_one(seed, out_dir, tries=4):
    """One mutant from `seed`, reported as a JSON line as new_csmith.py's
    --report does: ok with its expected value, or reject with why."""
    rng = random.Random(seed)
    stem = f"{seed:08x}"
    rec = {"seed": seed, "stem": stem, "status": "reject", "reason": "no parent"}
    pool = parents()
    for _ in range(tries if pool else 0):
        parent = rng.choice(pool)
        text = case_header.strip(parent.read_text(errors="replace"))
        expect = int(EXPECT.search(text).group(1), 0) & 0xFFFFFFFF
        rec.update(parent=parent.stem)
        try:
            new, done, retyped = mutant(text, rng, mutate.shadowed(text))
        except (ValueError, IndexError) as e:
            rec.update(reason=f"cannot parse {parent.stem}: {e}"[:160])
            continue
        if not done:
            rec.update(reason=f"no mutation applies to {parent.stem}")
            continue
        why = mutate.check(text, new, expect, retyped)
        rec.update(mutations="; ".join(done))
        if why:
            rec.update(reason=f"{parent.stem}: {why}")
            continue
        new = re.sub(r"/\*\s*@(exp_ticks|sim_err)\s+[^*]*\*/\n?", "", new)
        path = Path(out_dir) / f"cctest_emi_{stem}.c"
        case_header.write(path, new, f"mutant of {parent.stem}: {'; '.join(done)}")
        rec.update(status="ok", expect=expect, path=str(path),
                   lines=new.count("\n") + 1)
        rec.pop("reason", None)
        break
    print(json.dumps(rec))


def selfcheck_one(job):
    """(the mutants of one parent gcc finds new errors in, each a line;
    whether the mutator cannot parse the parent at all).  Up to `n` of
    each kind, drawn by seeds of the parent's name."""
    path, n, kinds = job
    out = []
    text = case_header.strip(path.read_text(errors="replace"))
    try:
        mutate.Program(text)
    except (ValueError, IndexError):
        # What the preprocessor makes of it this cannot see (a macro that
        # opens a bracket, say): every mutation skips it, as report_one
        # skips to another parent.
        return out, True
    base = mutate.errors(text)
    shadow = mutate.shadowed(text)
    for kind in kinds:
        for s in range(n):
            rng = random.Random(f"{path.stem}/{kind}/{s}")
            try:
                if kind == "chain":      # one to three, as report_one
                    new, done, _ = mutant(text, rng, shadow)
                    if not done:
                        break
                    what = "; ".join(done)
                elif kind in MORE:       # mut_fuzz.py's own lanes
                    import mut_fuzz
                    new, what = mut_fuzz.make(kind, text, rng, shadow)
                elif kind == "emi":
                    new, what = emi_cut(text, rng)
                elif kind in ("outline", "inline"):
                    new, what = getattr(mutate, f"mut_{kind}")(text, rng, shadow)
                else:
                    new, what = getattr(mutate, f"mut_{kind}")(text, rng)
            except mutate.Skip:
                break
            except (ValueError, IndexError) as e:
                # the parent parsed, so an earlier mutation of the chain
                # made what the next cannot read
                out.append(f"{path.stem} {kind} {s}: mutant unreadable: {e}"[:240])
                continue
            moved = mutate.placement_moved(text, new)
            if moved:
                out.append(f"{path.stem} {kind} {s} ({what}): {moved}"[:240])
                continue
            bad = mutate.errors(new) - base
            if bad:
                out.append(f"{path.stem} {kind} {s} ({what}): {sorted(bad)[0]}"[:240])
    return out, False


def selfcheck(n, every, jobs, kinds):
    """Every `every`-th parent's mutants through gcc -fsyntax-only: the
    mutator must make only programs that compile whenever their parent
    does.  Exit status 1 if any does not."""
    from multiprocessing import Pool
    pool = parents()[::every]
    bad = unparsed = 0
    with Pool(jobs) as workers:
        for lines, skip in workers.imap_unordered(
                selfcheck_one, [(p, n, kinds) for p in pool], chunksize=4):
            unparsed += skip
            for line in lines:
                print(line, flush=True)
                bad += 1
    print(f"emi_fuzz: {len(pool)} parents ({unparsed} unparsed), "
          f"{bad} mutants gcc refuses or misplaces")
    return 1 if bad else 0


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("-n", type=int, default=None,
                    help="variants to produce (20), or with --selfcheck "
                         "mutants of each kind a parent (2)")
    ap.add_argument("-s", type=int, default=None, help="seed")
    ap.add_argument("-o", default=str(HERE / "draft_cases"), help="output dir")
    ap.add_argument("cases", nargs="*", help="seed cases (default: cases/*.c)")
    ap.add_argument("--from", dest="parent",
                    help="derive variants of this one case and print their "
                         "names")
    ap.add_argument("--verify", nargs=2, metavar=("CASE", "EXPECT"),
                    help="re-check one variant on the host; exit 0 if the "
                         "host still answers EXPECT")
    ap.add_argument("--report", action="store_true",
                    help="one shape-changing mutant of a corpus case drawn "
                         "by --seed, written to --out-dir, and a JSON line "
                         "saying what happened (run.py fuzz -p emi)")
    ap.add_argument("--selfcheck", action="store_true",
                    help="compile -n mutants of each kind of every --every-th "
                         "parent with gcc -fsyntax-only; exit 1 if gcc "
                         "refuses one whose parent it takes")
    ap.add_argument("--every", type=int, default=1,
                    help="with --selfcheck, take every Nth parent")
    ap.add_argument("-j", type=int, default=os.cpu_count() or 1,
                    help="with --selfcheck, parallel workers")
    ap.add_argument("--kinds", default=",".join(KINDS + ("chain",) + MORE),
                    help="with --selfcheck, the mutation kinds to try "
                         "(chain: one to three in a row, as --report; "
                         "insert, spe, rewrite: mut_fuzz.py's)")
    ap.add_argument("--seed", type=int, help="the seed for --report")
    ap.add_argument("--out-dir", help="where --report writes the mutant")
    args = ap.parse_args()

    if args.report:
        if args.seed is None or args.out_dir is None:
            sys.exit("emi_fuzz: --report needs --seed and --out-dir")
        Path(args.out_dir).mkdir(parents=True, exist_ok=True)
        return report_one(args.seed, args.out_dir)

    if args.selfcheck:
        sys.exit(selfcheck(args.n or 2, args.every, args.j,
                           args.kinds.split(",")))

    args.n = args.n or 20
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
    pool = [Path(p) for p in args.cases] or [
        p for p in caselist.paths() if p.stem.startswith("cctest_csmith_")] or caselist.paths()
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
