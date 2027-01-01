#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# srcmut.py --- mutation testing of selache's own tools
# Copyright (c) 2026 Jakob Kastelic
"""usage: srcmut.py gen [-s SEED] [-b CRATE=N,...] [-o FILE]
       srcmut.py show FILE ID
       srcmut.py apply FILE ID [TREE]
       srcmut.py base [-t TREE] [--no-tests]
       srcmut.py work FILE [-t TREE] [-r RESULTS] [-k I/N] [-o I/N] [-x SKIP]
       srcmut.py tally RESULTS...

Small deliberate bugs put into selcc, selas (and selinstr's encoders),
seld and selsim one at a time, each built and put to the checks that
should notice it.  A mutant nothing notices is a lead: either the change
cannot alter behaviour (an equivalent mutant), or the code it hit is
never run (dead code), or no test looks at what it changed (a gap, to be
closed by a test).  The share of mutants killed is not a goal in itself:
it tracks real fault detection poorly, the survivors are what count.

gen     lists mutants (JSON lines) of the files in FILES below, each
        file's share of its crate's budget in proportion to its lines
        outside test code.  The kinds:
          op      a binary operator replaced (+ -, < <=, == !=, && ||,
                  & |, << >>, a compound assignment), only where it is
                  written spaced as a binary operator
          range   `a..b` made `a..=b` and back
          lit     an integer literal one higher (0 and 1 swapped)
          bool    true and false swapped
          cond    an `if` condition negated
          stmt    a one-line statement (a call, an assignment) dropped
        Test modules, attributes and assertion and panic macros are left
        alone.  The default budget is selcc=165,selas=45,seld=30,
        selsim=60 (selinstr's encoders count to selas).
show    prints one mutant as a diff line; apply puts it into TREE
        (default the tree this script is in) for a closer look.
base    runs the checks on an unchanged TREE and records what they give
        (in TREE's xtest/build/srcmut/base.json), which `work` compares
        against: the corpus sample's answers, the fuzz lanes' verdicts.
work    for each mutant in FILE (with -k I/N every Nth from the Ith),
        put it in, build (a mutant that does not build is stillborn),
        run the checks in order until one fails, take it out again,
        and append the outcome to RESULTS (default
        xtest/build/srcmut/results.jsonl); mutants RESULTS already has
        are skipped, so a stopped run carries on.  -o I/N starts at the
        Ith Nth of the list and wraps around; -x SKIP names a file of ids
        done by other workers, read again before each mutant, so that
        several workers can share one list.  The checks:
          unit    the mutated crate's own tests (selinstr: with selas's)
          ws      the tests of the crates built on it (selcc's exec
                  tests run every tool)
          corpus  a sample of corpus cases built with the mutant tools
                  and run in selsim, each answer and print-out as the
                  unchanged tools gave
          fuzz    a short fixed-seed run of the crate's fuzz lanes
                  (C programs judged by selsim for every crate; also
                  asm_fuzz and asmdir_fuzz for selas, link_fuzz and
                  obj_fuzz for seld)
        A check that hangs past its time limit kills the mutant too.
        A mutant that survives is built once more with an abort put
        before the statement that holds its site, and the checks run
        again (probe=): reached:CHECK means that check runs the code, so
        the mutant is equivalent or a test is missing; unreached means
        no check runs it at all (dead code, or input none of them gives).
tally   counts the outcomes: built, killed by each check, survivors
        listed with their place, for classifying by hand.

The environment: CARGO_TARGET_DIR as for any build, SRCMUT_JOBS the
cargo jobs (default 4), SRCMUT_WRAP a prefix for every check's command
(a memory-capping runner; the time limits then allow for its queue).
The fuzz lanes need what they need anyway (csmith and yarpgen on the
path, gcc and clang).
"""
import json
import os
import random
import re
import shutil
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent

# The files mutated, by crate.  selcc: the optimisation passes, lowering,
# instruction selection, register allocation and the emitter; selas: the
# parser and encoders; seld: symbol resolution, placement, relocation and
# output; selsim: instruction semantics (machine.rs also holds timing,
# whose mutants are sorted out by hand).
FILES = {
    "selcc": ["lib.rs", "lower.rs", "emit_asm.rs", "loops.rs", "ir_opt.rs", "isel.rs",
              "regalloc.rs", "gra.rs", "simd.rs", "swp.rs", "ccp.rs", "avail.rs", "inline.rs",
              "frame_layout.rs", "pack.rs", "ir.rs"],
    "selas": ["assemble.rs", "asmparse.rs", "../../selinstr/src/encode.rs",
              "../../selinstr/src/visa_encode.rs"],
    "seld": ["relocate.rs", "place.rs", "layout.rs", "gc.rs", "resolve.rs", "output.rs"],
    "selsim": ["machine.rs", "fp.rs", "dp.rs"],
}
BUDGET = {"selcc": 165, "selas": 45, "seld": 30, "selsim": 60}
# Weights of the kinds when one is drawn for a site.
KINDS = {"op": 30, "lit": 20, "cond": 15, "stmt": 20, "bool": 8, "range": 7}

OPS = {"+": "-", "-": "+", "*": "+", "/": "*", "%": "/", "<": "<=", "<=": "<", ">": ">=",
       ">=": ">", "==": "!=", "!=": "==", "&&": "||", "||": "&&", "&": "|", "|": "&", "^": "|",
       "<<": ">>", ">>": "<<", "+=": "-=", "-=": "+=", "|=": "&=", "&=": "|=", "^=": "|=",
       "<<=": ">>=", ">>=": "<<=", "*=": "+="}
OP_RE = re.compile(r"<<=|>>=|\.\.=|&&|\|\||<<|>>|<=|>=|==|!=|\+=|-=|\*=|/=|%=|\^=|&=|\|=|->|=>|"
                   r"::|\.\.|[-+*/%^&|<>!=]")
LIT_RE = re.compile(r"(?<![\w.])(0x[0-9a-fA-F_]+|0b[01_]+|[0-9][0-9_]*)"
                    r"(u8|u16|u32|u64|u128|usize|i8|i16|i32|i64|i128|isize)?(?![\w.])")
SKIP_MACROS = re.compile(r"\b(?:debug_assert\w*|assert\w*|panic|unreachable|todo|unimplemented|"
                         r"eprintln|eprint|println|print|dbg)!\s*[(\[{]")
NOT_STMT = re.compile(r"(?:let|return|break|continue|use|pub|fn|const|static|type|mod|struct|"
                      r"enum|impl|match|if|else|loop|while|for|where|unsafe|extern|trait)\b")


def src_path(crate, f, root):
    return (root / crate / "src" / f).resolve()


def mask(text):
    """`text` with comments, strings and char literals blanked (newlines
    kept), so that offsets stay the same."""
    out = list(text)
    i, n = 0, len(text)

    def blank(a, b):
        for k in range(a, b):
            if out[k] != "\n":
                out[k] = " "
    while i < n:
        c = text[i]
        if text.startswith("//", i):
            j = text.find("\n", i)
            j = n if j < 0 else j
            blank(i, j)
            i = j
        elif text.startswith("/*", i):
            depth, j = 1, i + 2
            while j < n and depth:
                if text.startswith("/*", j):
                    depth, j = depth + 1, j + 2
                elif text.startswith("*/", j):
                    depth, j = depth - 1, j + 2
                else:
                    j += 1
            blank(i, j)
            i = j
        elif (m := re.match(r'b?r(#*)"', text[i:i + 12])) and (i == 0 or not (text[i - 1].isalnum() or text[i - 1] == "_")):
            end = '"' + m.group(1)
            j = text.find(end, i + m.end())
            j = n if j < 0 else j + len(end)
            blank(i, j)
            i = j
        elif c == '"' or (c == "b" and text.startswith('b"', i) and not (text[i - 1].isalnum() or text[i - 1] == "_")):
            j = i + (2 if c == "b" else 1)
            while j < n and text[j] != '"':
                j += 2 if text[j] == "\\" else 1
            blank(i, j + 1)
            i = j + 1
        elif c == "'" or (c == "b" and text.startswith("b'", i) and not (text[i - 1].isalnum() or text[i - 1] == "_")):
            k = i + (1 if c == "'" else 2)
            m = re.match(r"(?:\\(?:x[0-9a-fA-F]{2}|u\{[0-9a-fA-F]+\}|.)|[^\\'\n])'", text[k:k + 12])
            if m:
                blank(i, k + m.end())
                i = k + m.end()
            else:
                i += 1                  # a lifetime
        elif c.isalnum() or c == "_":
            j = i
            while j < n and (text[j].isalnum() or text[j] == "_"):
                j += 1
            i = j
        else:
            i += 1
    return "".join(out)


def match_close(m, i):
    """The offset just past the bracket closing the one at m[i]."""
    pairs = {"(": ")", "[": "]", "{": "}"}
    stack = [pairs[m[i]]]
    j = i + 1
    while j < len(m) and stack:
        c = m[j]
        if c in pairs:
            stack.append(pairs[c])
        elif c in ")]}":
            stack.pop()
        j += 1
    return j


def excluded_spans(m):
    """Spans of masked text `m` not to mutate: #[cfg(test)] items,
    attributes, assertion and panic macros."""
    spans = []
    for a in re.finditer(r"#!?\[", m):
        e = match_close(m, a.end() - 1)
        spans.append((a.start(), e))
        if re.match(r"#\[cfg\(test\)\]", m[a.start():e]):
            j = e
            while j < len(m) and m[j] not in "{;":
                j += 1
            if j < len(m) and m[j] == "{":
                spans.append((e, match_close(m, j)))
    for a in SKIP_MACROS.finditer(m):
        spans.append((a.start(), match_close(m, a.end() - 1)))
    spans.sort()
    merged = []
    for a, b in spans:
        if merged and a <= merged[-1][1]:
            merged[-1] = (merged[-1][0], max(b, merged[-1][1]))
        else:
            merged.append((a, b))
    return merged


def code_lines(m, spans):
    """Lines of `m` holding code outside `spans`."""
    keep = list(m)
    for a, b in spans:
        for k in range(a, b):
            if keep[k] != "\n":
                keep[k] = " "
    return sum(1 for l in "".join(keep).splitlines() if l.strip())


def sites(text):
    """Every mutation site of one source: (kind, offset, old, new)."""
    m = mask(text)
    spans = excluded_spans(m)
    out = []

    def inside(i):
        lo, hi = 0, len(spans)
        while lo < hi:
            mid = (lo + hi) // 2
            if spans[mid][1] <= i:
                lo = mid + 1
            else:
                hi = mid
        return lo < len(spans) and spans[lo][0] <= i
    for t in OP_RE.finditer(m):
        op, a, b = t.group(), t.start(), t.end()
        if inside(a):
            continue
        before, after = m[a - 1:a], m[b:b + 1]
        if op in ("..", "..="):
            if re.match(r"[\w)\]]", before) and re.match(r"[\w(]", after):
                out.append(("range", a, op, "..=" if op == ".." else ".."))
        elif op in OPS and before == " " and after == " ":
            if op == "|":
                # `A | B` in a pattern does not build as `A & B`.
                ls, le = m.rfind("\n", 0, a) + 1, m.find("\n", a)
                line = m[ls:le]
                if re.search(r"=>|matches!|\blet\b|^\s*\|", line) or re.match(r"\s*[A-Z]", m[b:b + 40]):
                    continue
            out.append(("op", a, op, OPS[op]))
    for t in LIT_RE.finditer(m):
        if inside(t.start()):
            continue
        digits, suf = t.group(1), t.group(2) or ""
        try:
            v = int(digits.replace("_", ""), 0)
        except ValueError:
            continue
        nv = {0: 1, 1: 0}.get(v, v + 1)
        if digits.startswith("0x"):
            new = f"{nv:#x}"
        elif digits.startswith("0b"):
            new = f"{nv:#b}"
        else:
            new = str(nv)
        out.append(("lit", t.start(), t.group(), new + suf))
    for t in re.finditer(r"\b(true|false)\b", m):
        if not inside(t.start()):
            out.append(("bool", t.start(), t.group(), "false" if t.group() == "true" else "true"))
    for t in re.finditer(r"\bif\s+(?!let\b)", m):
        if inside(t.start()):
            continue
        j, depth = t.end(), 0
        while j < len(m):
            c = m[j]
            if c in "([":
                depth += 1
            elif c in ")]":
                depth -= 1
            elif c == "{" and depth == 0:
                break
            elif c == ";" or depth < 0:
                j = len(m)
            j += 1
        if j >= len(m):
            continue
        cond = text[t.end():j].rstrip()
        if not cond or "\n" in cond and len(cond) > 400:
            continue
        out.append(("cond", t.end(), cond, f"!({cond})"))
    pos = 0
    for line in m.splitlines(keepends=True):
        s = line.strip()
        a = pos + len(line) - len(line.lstrip())
        pos += len(line)
        if not s.endswith(";") or inside(a) or NOT_STMT.match(s) or not re.match(r"[\w*(]", s):
            continue
        if s.count("(") != s.count(")") or s.count("[") != s.count("]") or s.count("{") != s.count("}"):
            continue
        if ";" in s[:-1] or s.startswith(("Ok(", "Err(", "Some(", "None")):
            continue
        out.append(("stmt", a, text[a:a + len(s)], ""))
    return out, code_lines(m, spans)


def gen(args):
    seed, budget, outp = 140, dict(BUDGET), None
    i = 0
    while i < len(args):
        if args[i] == "-s":
            seed, i = int(args[i + 1]), i + 2
        elif args[i] == "-b":
            for kv in args[i + 1].split(","):
                k, v = kv.split("=")
                budget[k] = int(v)
            i += 2
        elif args[i] == "-o":
            outp, i = args[i + 1], i + 2
        else:
            sys.exit(__doc__)
    root = HERE.parent
    rng = random.Random(seed)
    muts = []
    for crate, files in FILES.items():
        per = {}
        for f in files:
            p = src_path(crate, f, root)
            per[f] = sites(p.read_text())
        total = sum(n for _, n in per.values())
        shares = {f: budget[crate] * n / total for f, (_, n) in per.items()}
        quota = {f: int(s) for f, s in shares.items()}
        left = budget[crate] - sum(quota.values())
        for f in sorted(shares, key=lambda f: quota[f] - shares[f])[:left]:
            quota[f] += 1
        for f in files:
            ss, _ = per[f]
            bykind = {}
            for s in ss:
                bykind.setdefault(s[0], []).append(s)
            taken = set()
            for _ in range(quota[f]):
                kinds = [k for k in KINDS if any(id(s) not in taken for s in bykind.get(k, ()))]
                if not kinds:
                    break
                k = rng.choices(kinds, [KINDS[k] for k in kinds])[0]
                s = rng.choice([s for s in bykind[k] if id(s) not in taken])
                taken.add(id(s))
                rel = os.path.relpath(src_path(crate, f, root), root)
                text = src_path(crate, f, root).read_text()
                line = text.count("\n", 0, s[1]) + 1
                muts.append({"crate": crate, "file": rel, "line": line, "kind": s[0], "off": s[1],
                             "old": s[2], "new": s[3], "before": text[max(0, s[1] - 80):s[1]],
                             "after": text[s[1] + len(s[2]):s[1] + len(s[2]) + 80]})
    for k, mu in enumerate(muts):
        mu["id"] = k
    out = open(outp, "w") if outp else sys.stdout
    for mu in muts:
        out.write(json.dumps(mu) + "\n")
    print(f"srcmut: {len(muts)} mutants", file=sys.stderr)
    return 0


def load(path):
    return [json.loads(l) for l in open(path) if l.strip()]


def put(tree, mu):
    """Put mutant `mu` into `tree`; the file's text before it."""
    p = Path(tree) / mu["file"]
    text = p.read_text()
    a = mu["off"]
    if text[a:a + len(mu["old"])] != mu["old"]:
        # The file changed since the list was made: the site is where its
        # text and what stood around it occur once.
        key = mu.get("before", "") + mu["old"] + mu.get("after", "")
        k = text.find(key)
        if "before" not in mu or k < 0 or text.find(key, k + 1) >= 0:
            raise SystemExit(f"srcmut: mutant {mu['id']} does not match {mu['file']}:{mu['line']}")
        a = k + len(mu["before"])
    p.write_text(text[:a] + mu["new"] + text[a + len(mu["old"]):])
    return text


def probe(text, mu):
    """`text` with `std::process::abort();` put before the statement that
    holds mutant `mu`'s site (the first line back from it that follows a
    `;`, `{` or `}`), or None when there is no such place.  A check that
    fails with it reaches the site; one that passes never runs it."""
    m = mask(text)
    a = m.rfind("\n", 0, mu["off"]) + 1
    for _ in range(40):
        s = m[a:m.find("\n", a)].lstrip()
        prev = m[:a].rstrip()[-1:]
        if prev in (";", "{", "}") and s and "=>" not in s \
           and not re.match(r"else\b|[}).?\](\"'|0-9]|&&|[-+*/%]", s):
            ind = a + len(m[a:]) - len(m[a:].lstrip(" \t"))
            return text[:ind] + "std::process::abort();\n" + text[ind:]
        if a == 0:
            return None
        a = m.rfind("\n", 0, a - 1) + 1
    return None


def describe(mu):
    old = mu["old"].replace("\n", " ")
    new = mu["new"].replace("\n", " ")
    return f"{mu['id']} {mu['file']}:{mu['line']} {mu['kind']}: `{old[:100]}` -> `{new[:100]}`"


# ---- checks ---------------------------------------------------------------

DOWNSTREAM = {"selcc": [], "selas": ["selsim", "selcc"], "seld": ["selcc"],
              "selsim": ["selcc"], "selinstr": ["seld", "selsim", "selcc"]}
CARGO = ["cargo"]
J = os.environ.get("SRCMUT_JOBS", "4")
UNIT_LIMIT = 1500
WS_LIMIT = 2400
# The corpus sample: cases of every source, a fixed draw of the short ones.
CORPUS_N = 120
CORPUS_DIRS_SKIP = ("core-reject", "gcc-reject", "llvm-reject", "gcc-compile")
# The fuzz lanes, (name, command, time limit): commands run in xtest/.
C_FUZZ = ("cfuzz", ["python3", "run.py", "fuzz", "--sim", "-s", "1400", "-c", "40"], 1500)
LANES = {
    "selcc": [C_FUZZ],
    "selsim": [C_FUZZ],
    "selas": [("asm", ["python3", "asm_fuzz.py", "-s", "1400", "-n", "6000", "-j", "2"], 900),
              ("asmdir", ["python3", "asmdir_fuzz.py", "-s", "1400", "-n", "5000"], 900), C_FUZZ],
    "seld": [("link", ["python3", "link_fuzz.py", "--sim", "-s", "1400", "-n", "40"], 900),
             ("obj", ["python3", "obj_fuzz.py", "-s", "1400", "-n", "20"], 900), C_FUZZ],
}


def tgt(tree):
    return Path(os.environ.get("CARGO_TARGET_DIR", Path(tree) / "target"))


CHILD = None
# A prefix for every check's command, such as a memory-capping runner
# (SRCMUT_WRAP="runner 4G").
WRAP = os.environ.get("SRCMUT_WRAP", "").split()


def stop(sig, frame):
    """SIGTERM or SIGHUP: end the running check with all it started, and
    unwind, so that the mutated file is put back."""
    if CHILD is not None and CHILD.poll() is None:
        os.killpg(CHILD.pid, 9)
    raise SystemExit(f"srcmut: signal {sig}")


def sh(cmd, cwd, limit, log=None):
    """Run `cmd`; (status, seconds).  A run past `limit` seconds is killed
    with its whole process group and gives status 'hang'."""
    global CHILD
    t0 = time.monotonic()
    f = open(log, "w") if log else subprocess.DEVNULL
    p = CHILD = subprocess.Popen(WRAP + list(cmd), cwd=cwd, stdout=f, stderr=subprocess.STDOUT,
                                 start_new_session=True)
    try:
        # A runner may queue or freeze the job: give it room for that.
        rc = p.wait(timeout=limit * (3 if WRAP else 1))
    except subprocess.TimeoutExpired:
        os.killpg(p.pid, 9)
        p.wait()
        rc = "hang"
    if log:
        f.close()
    return rc, round(time.monotonic() - t0)


def mutated_crate(mu):
    return "selinstr" if mu["file"].startswith("selinstr/") else mu["crate"]


def build(tree, log):
    # The test binaries too, so that a crate and its test build compile
    # side by side and the checks find everything built.
    cmd = CARGO + ["build", "--release", "-j", J, "--workspace", "--all-targets"]
    return sh(cmd, tree, 3600, log)


def unit(tree, crate, log):
    pk = ["-p", crate] + (["-p", "selas"] if crate == "selinstr" else [])
    return sh(CARGO + ["test", "--release", "-j", J, "-q"] + pk, tree, UNIT_LIMIT, log)


def ws(tree, crate, log):
    down = [c for c in DOWNSTREAM[crate] if not (crate == "selinstr" and c == "selas")]
    if not down:
        return None
    return sh(CARGO + ["test", "--release", "-j", J, "-q"] + sum((["-p", c] for c in down), []),
              tree, WS_LIMIT, log)


def corpus_cases(tree):
    """The sample: CORPUS_N cases with an @expect, drawn by a fixed seed
    from every case directory but the reject and compile-only ones, in
    proportion to their size."""
    cases = Path(tree) / "xtest" / "cases"
    pool = []
    for d in sorted(cases.iterdir()):
        if d.name in CORPUS_DIRS_SKIP or not d.is_dir():
            continue
        for c in sorted(d.glob("*.c")):
            t = c.read_text(encoding="latin-1")
            if "@expect " in t and "@rejects" not in t and "@compile_only" not in t \
               and "@warns" not in t and "@board_only" not in t and "@sources" not in t:
                pool.append(c)
    return sorted(random.Random(1400).sample(pool, min(CORPUS_N, len(pool))))


CORPUS_PY = r"""
import concurrent.futures as cf, json, sys
sys.path.insert(0, '.')
import run, simcase
from pathlib import Path
run.ensure_archive()
simcase.SIM_MAX_INSTR = 40_000_000     # the sample's cases are short
out = Path(sys.argv[3])

def one(c):
    src = Path(c)
    text = src.read_text(encoding='latin-1')
    exp = int(run.EXPECT.search(text).group(1), 0)
    ldr, log = run.build_sel(src, exp, out)
    if ldr is None:
        return src.stem, ['BUILDFAIL', run.first_error(log)[:200]]
    sim, why, got = simcase.simulate(out / (src.stem + '.dxe'))
    return src.stem, [sim[0] if sim else why, run.printed(got) if sim else '']

with cf.ThreadPoolExecutor(3) as ex:
    res = dict(ex.map(one, json.load(open(sys.argv[1]))))
json.dump(res, open(sys.argv[2], 'w'), indent=0, sort_keys=True)
"""


def corpus(tree, out, log, limit=1800):
    """Build and run the sample; its {case: [answer, printed]}, or the
    status of a run that failed or hung."""
    x = Path(tree) / "xtest"
    work = x / "build" / "srcmut"
    work.mkdir(parents=True, exist_ok=True)
    lst = work / "corpus_list.json"
    if not lst.exists():
        json.dump([str(c) for c in corpus_cases(tree)], open(lst, "w"))
    (work / "corpus.py").write_text(CORPUS_PY)
    cdir = work / "cases"
    shutil.rmtree(cdir, ignore_errors=True)
    shutil.rmtree(x / "build" / "sel", ignore_errors=True)   # libsel again, by these tools
    rc, sec = sh(["python3", str(work / "corpus.py"), str(lst), str(out), str(cdir)], x, limit, log)
    if rc != 0:
        return rc, sec, None
    return 0, sec, json.load(open(out))


def lane(tree, name, cmd, limit, log):
    """A fuzz lane's run: its status and seconds."""
    x = Path(tree) / "xtest"
    for f in ("fuzz.log",):
        try:
            (x / f).unlink()
        except FileNotFoundError:
            pass
    env_cmd = ["env", f"FUZZ_LOG={x / 'build' / 'srcmut' / (name + '.fuzzlog')}"] + cmd
    lg = x / "build" / "srcmut" / f"{name}.lanelog"
    if "-l" not in cmd and name != "cfuzz":
        env_cmd += ["-l", str(lg)]
    return sh(env_cmd, x, limit, log)


def basefile(tree):
    return Path(tree) / "xtest" / "build" / "srcmut" / "base.json"


def base(args):
    tree = Path(args[args.index("-t") + 1]) if "-t" in args else HERE.parent
    w = tree / "xtest" / "build" / "srcmut"
    w.mkdir(parents=True, exist_ok=True)
    rc, sec = build(tree, w / "base_build.log")
    print(f"build {rc} {sec}s", flush=True)
    b = {"build": sec}
    for crate in () if "--no-tests" in args else ("selcc", "selas", "selinstr", "seld", "selsim"):
        rc, sec = unit(tree, crate, w / f"base_unit_{crate}.log")
        b[f"unit_{crate}"] = [rc, sec]
        print(f"unit {crate} {rc} {sec}s", flush=True)
        r = ws(tree, crate, w / f"base_ws_{crate}.log")
        if r:
            b[f"ws_{crate}"] = list(r)
            print(f"ws {crate} {r}", flush=True)
    rc, sec, res = corpus(tree, w / "base_corpus.json", w / "base_corpus.log")
    # Keep the cases the unchanged tools pass, in the instruction limit.
    lst = w / "corpus_list.json"
    keep = [c for c in json.load(open(lst)) if isinstance(res.get(Path(c).stem, [None])[0], int)]
    json.dump(keep, open(lst, "w"))
    json.dump({Path(c).stem: res[Path(c).stem] for c in keep}, open(w / "base_corpus.json", "w"),
              indent=0, sort_keys=True)
    b["corpus"] = [rc, sec, len(keep)]
    print(f"corpus {rc} {sec}s", flush=True)
    names = {n for v in LANES.values() for n, _, _ in v}
    for v in LANES.values():
        for name, cmd, limit in v:
            if name in names:
                names.discard(name)
                rc, sec = lane(tree, name, cmd, limit, w / f"base_{name}.log")
                b[name] = [rc, sec]
                print(f"lane {name} {rc} {sec}s", flush=True)
    json.dump(b, open(basefile(tree), "w"), indent=1)
    return 0


def checks(tree, mu, basec, b, w, keep=True):
    """Run the checks on `tree` as it stands, in order, until one fails;
    ({check: [status, seconds...]}, the failing check or None)."""
    crate = mutated_crate(mu)
    out = {}
    rc, sec = unit(tree, crate, w / "m_unit.log")
    out["unit"] = [rc, sec]
    if rc != 0:
        if keep:
            shutil.copy(w / "m_unit.log", w / f"kill_{mu['id']}.log")
        return out, "unit"
    got = ws(tree, crate, w / "m_ws.log")
    if got:
        out["ws"] = list(got)
        if got[0] != 0:
            if keep:
                shutil.copy(w / "m_ws.log", w / f"kill_{mu['id']}.log")
            return out, "ws"
    rc, sec, res = corpus(tree, w / "m_corpus.json", w / "m_corpus.log")
    diff = [k for k in basec if res is None or res.get(k) != basec[k]]
    out["corpus"] = [rc, sec, diff[:8]]
    if rc != 0 or diff:
        if keep and res:
            json.dump({k: [basec[k], res.get(k)] for k in diff[:20]},
                      open(w / f"kill_{mu['id']}.json", "w"), indent=0)
        return out, "corpus"
    for name, cmd, limit in LANES[mu["crate"]]:
        rc, sec = lane(tree, name, cmd, limit, w / f"m_{name}.log")
        out[name] = [rc, sec]
        if rc != b[name][0]:
            if keep:
                shutil.copy(w / f"m_{name}.log", w / f"kill_{mu['id']}.log")
            return out, name
    return out, None


def work(args):
    import signal
    signal.signal(signal.SIGTERM, stop)
    signal.signal(signal.SIGHUP, stop)
    lst = load(args[0])
    tree = Path(args[args.index("-t") + 1]) if "-t" in args else HERE.parent
    w = tree / "xtest" / "build" / "srcmut"
    w.mkdir(parents=True, exist_ok=True)
    resp = Path(args[args.index("-r") + 1]) if "-r" in args else w / "results.jsonl"
    if "-k" in args:
        k, n = map(int, args[args.index("-k") + 1].split("/"))
        lst = lst[k::n]
    if "-o" in args:
        k, n = map(int, args[args.index("-o") + 1].split("/"))
        lst = lst[k * len(lst) // n:] + lst[:k * len(lst) // n]
    skip = Path(args[args.index("-x") + 1]) if "-x" in args else None
    try:
        (w / "current").unlink()
    except FileNotFoundError:
        pass
    done = {r["id"] for r in load(resp)} if resp.exists() else set()
    basec = json.load(open(w / "base_corpus.json"))
    b = json.load(open(basefile(tree)))
    for mu in lst:
        if skip and skip.exists():
            # Done elsewhere: other workers' results, gathered into SKIP.
            done |= {int(t) for t in skip.read_text().split()}
        if mu["id"] in done:
            continue
        (w / "current").write_text(f"{mu['id']}\n")
        orig = put(tree, mu)
        p = Path(tree) / mu["file"]
        r = {"id": mu["id"], "desc": describe(mu), "checks": {}}
        try:
            rc, sec = build(tree, w / "m_build.log")
            r["build"] = sec
            if rc != 0:
                r["outcome"] = "stillborn" if rc != "hang" else "buildhang"
                continue
            r["checks"], killer = checks(tree, mu, basec, b, w)
            if killer:
                r["outcome"], r["killer"] = "killed", killer
                continue
            r["outcome"] = "survived"
            # Does any check reach the site at all?
            pt = probe(orig, mu)
            if pt is None:
                r["probe"] = "none"
                continue
            p.write_text(pt)
            rc, sec = build(tree, w / "m_build.log")
            if rc != 0:
                r["probe"] = "unbuildable"
                continue
            pc, killer = checks(tree, mu, basec, b, w, keep=False)
            r["probe"] = f"reached:{killer}" if killer else "unreached"
        finally:
            p.write_text(orig)
            if "outcome" in r and (r["outcome"] != "survived" or "probe" in r):
                # (else it was stopped part way, to be run again)
                with open(resp, "a") as f:
                    f.write(json.dumps(r) + "\n")
                print(f"{r['outcome']:9} {r.get('killer', ''):7} {r.get('probe', '')} "
                      f"{describe(mu)}", flush=True)
    # Leave the tree's binaries as the unchanged sources build them.
    build(tree, w / "m_build.log")
    return 0


def tally(args):
    rs = {}
    for f in args:
        for r in load(f):
            rs[r["id"]] = r
    out = {}
    for r in rs.values():
        key = r["outcome"] + (":" + r["killer"] if r.get("killer") else "")
        out[key] = out.get(key, 0) + 1
    for k in sorted(out):
        print(f"{k:20} {out[k]}")
    built = sum(1 for r in rs.values() if r["outcome"] in ("killed", "survived"))
    print(f"built {built} of {len(rs)}")
    for r in sorted(rs.values(), key=lambda r: r["id"]):
        if r["outcome"] == "survived":
            print("SURVIVED", r.get("probe", ""), r["desc"])
    return 0


def main(argv):
    if not argv:
        print(__doc__, file=sys.stderr)
        return 2
    cmd, args = argv[0], argv[1:]
    if cmd == "gen":
        return gen(args)
    if cmd == "show":
        mu = next(m for m in load(args[0]) if m["id"] == int(args[1]))
        print(describe(mu))
        return 0
    if cmd == "apply":
        mu = next(m for m in load(args[0]) if m["id"] == int(args[1]))
        put(Path(args[2]) if len(args) > 2 else HERE.parent, mu)
        return 0
    if cmd == "base":
        return base(args)
    if cmd == "work":
        return work(args)
    if cmd == "tally":
        return tally(args)
    print(__doc__, file=sys.stderr)
    return 2


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
