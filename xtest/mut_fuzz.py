#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# mut_fuzz.py --- corpus mutants that grow, re-wire and rewrite code
# Copyright (c) 2026 Jakob Kastelic
#
# usage: mut_fuzz.py --report --kind KIND --seed SEED --out-dir DIR
#        mut_fuzz.py --selftest
#        mut_fuzz.py --rate KIND [-n COUNT] [-s SEED]
#
# emi_fuzz.py's mutants cut never-executed code and change the shape of
# live code in a few set ways.  The three kinds here reach further, each
# after a family of mutators that found many compiler bugs elsewhere:
#
#   insert   code put into a program (Athena, Hermes): into a statement
#            the host never runs, new statements over the file-scope
#            objects, calls of the program's own functions, or a copy of
#            one of its statements; or into live code, a block that saves
#            file-scope objects, works on them, feeds a new external sink
#            and puts them back.  The answer must not move.
#   spe      uses of variables re-wired (skeletal program enumeration):
#            one to three rvalue uses of integer variables in a function
#            of a gcc or llvm test replaced by other variables of the same
#            type in scope there.  The answer may move: gcc and clang say
#            what it is.
#   rewrite  rewrites that keep the meaning (MetaMut): if-else swapped
#            under a negated condition, while as for or as if-do, a for's
#            first clause hoisted, && split into nested ifs, || by De
#            Morgan, compound assignment spelled out, a statement wrapped
#            in or freed of braces, an if as a conditional expression,
#            comparison operands swapped.  The answer must not move.
#
# Every mutant goes through mutate.check: gcc and clang, -m32 under UBSan
# and ASan, must build it without a new diagnostic and agree on its answer
# (the parent's, but for spe) over runs with the stack and the heap
# poisoned with other bytes and strcmp's and the classifiers' results of
# other magnitudes (host_screen.c), and its stack must fit the board's.
# An uninitialised read is kept out by construction too: code put in
# reads only file-scope objects, parameters, locals declared with an
# initialiser in a function without labels, and its own temporaries; spe
# draws its replacements from the same set, but a replacement can still
# make a parent's read of a local it never sets count (gcc_pr34099_2's
# x / c made x / b, spe seed 3260721545), which the poisoned runs see.
#
# --report is run.py fuzz's insert, spe and rewrite profiles: one mutant
# drawn by SEED, written to DIR as cctest_KIND_SEED.c, and a JSON line.
# --rate makes COUNT mutants of one kind and prints how many were kept
# and how long each took.

import argparse
import json
import random
import re
import sys
import tempfile
import time
from pathlib import Path

import scratch
scratch.private_tmpdir()
import case_header
import emi_fuzz
import mutate
import new_csmith
from mutate import Program, Skip, match_close, splice

KINDS = ("insert", "spe", "rewrite")

# --- what is in scope where -----------------------------------------------

QUALS = {"static", "const", "volatile", "register", "extern", "auto"}
COMPOUND = {"+=", "-=", "*=", "/=", "%=", "&=", "|=", "^=", "<<=", ">>="}


class Var:
    """An integer object a mutator may read (and write, if `writable`)."""
    __slots__ = ("name", "ty", "words", "writable", "glob")

    def __init__(self, name, ty, words, writable, glob):
        self.name, self.ty, self.words = name, ty, words
        self.writable, self.glob = writable, glob


def int_decl(prog, a, b, glob):
    """The Vars the declaration tokens [a, b) give, each declarator a plain
    name of an integer type: [] when it is anything else, or when a local
    has a declarator with no initialiser (its value may be indeterminate
    where a mutant reads it)."""
    toks = prog.toks
    k, quals, words = a, set(), []
    while k < b and toks[k].kind == "id" and (toks[k].text in QUALS or
                                             toks[k].text in mutate.INT_WORDS or
                                             toks[k].text in mutate.TYPEDEF_INT):
        (quals.add if toks[k].text in QUALS else words.append)(toks[k].text)
        k += 1
    ty = mutate.int_type(words)
    if ty is None or "extern" in quals or "typedef" in quals:
        return []
    out = []
    while k < b:
        if toks[k].kind != "id" or toks[k + 1].text not in ("=", ",", ";"):
            return []
        name, init = toks[k].text, toks[k + 1].text == "="
        k += 1
        while toks[k].text not in (",", ";"):
            if toks[k].text in ("(", "[", "{"):
                k = match_close(toks, k)
            k += 1
        if not (glob or init or "static" in quals):
            return []
        out.append(Var(name, ty, " ".join(words),
                       not quals & {"const", "volatile"}, glob))
        if toks[k].text == ";":
            break
        k += 1
    # A volatile object is read or written only as its program says.
    return [v for v in out if "volatile" not in quals]


def conditional(prog):
    """Indices of the tokens inside a conditional directive's lines
    (#if ... #endif): which of them the compiler sees this cannot know."""
    out, depth = set(), 0
    for k, t in enumerate(prog.toks):
        if t.kind == "pp":
            if re.match(r"#\s*if", t.text):
                depth += 1
            elif re.match(r"#\s*endif", t.text):
                depth -= 1
        elif depth > 0:
            out.add(k)
    return out


def globals_before(prog, at):
    """name -> Var of the file-scope integer objects declared above token
    `at`, outside conditional directives."""
    out = {}
    cond = conditional(prog)
    for d in prog.top:
        if d.a < at and prog.toks[d.a].text != "typedef" and d.a not in cond:
            for v in int_decl(prog, d.a, d.b, True):
                out[v.name] = v
    return out


def params(prog, fn):
    out = {}
    for part, name in mutate.params_of(prog, fn) or []:
        words = [t.text for t in part if t is not name]
        ty = mutate.int_type([w for w in words if w not in QUALS])
        if ty is not None and "volatile" not in words:
            out[name.text] = Var(name.text, ty, " ".join(
                w for w in words if w not in QUALS), False, False)
    return out


def has_labels(prog, fn):
    _, _, _, body = prog.functions[fn]
    return any(prog.toks[k].text in ("goto", "case", "default") or
               (prog.toks[k].kind == "id" and prog.toks[k + 1].text == ":" and
                prog.toks[k - 1].text in (";", "{", "}", ")"))
               for k in range(body.a, body.b - 1))


def scoped(prog, fn, shadow):
    """(statement, parent block or None, index there, visible Vars) for
    every statement of `fn`.  Names some declaration shadows are left out,
    so a name always means the object it is taken for; in a function with
    labels or a switch only file-scope objects and parameters are seen,
    since a jump may pass a local's initialiser."""
    hdr, _, _, body = prog.functions[fn]
    base = {**globals_before(prog, hdr), **params(prog, fn)}
    base = {n: v for n, v in base.items() if n not in shadow}
    locals_ok = not has_labels(prog, fn)
    out = []

    def add(vis, vs):
        if locals_ok:
            for v in vs:
                if v.name not in shadow:
                    vis[v.name] = v

    def go(s, owner, k, vis):
        out.append((s, owner, k, vis))
        if s.kind == "block":
            inner = dict(vis)
            for k2, c in enumerate(s.subs):
                go(c, s, k2, inner)
                if c.kind == "decl":
                    inner = dict(inner)
                    add(inner, int_decl(prog, c.a, c.b, False))
        elif s.kind == "for":
            inner = dict(vis)
            semi = s.a + 2
            while prog.toks[semi].text != ";":
                semi += 1
            add(inner, int_decl(prog, s.a + 2, semi + 1, False))
            go(s.subs[0], None, None, inner)
        else:
            for c in s.subs:
                go(c, None, None, vis)

    inner = dict(base)
    for k, c in enumerate(body.subs):
        go(c, body, k, inner)
        if c.kind == "decl":
            inner = dict(inner)
            add(inner, int_decl(prog, c.a, c.b, False))
    return out


def own_range(prog, s):
    """The tokens of statement `s` that are its own expressions, not its
    sub-statements': (a, b) or None."""
    toks = prog.toks
    if s.kind in ("expr", "jump", "decl"):
        return s.a, s.b
    if s.kind in ("if", "while", "for", "switch"):
        return s.a + 1, match_close(toks, s.a + 1) + 1
    if s.kind == "do":
        return s.subs[0].b + 1, s.b
    return None


def mutable_fns(prog):
    """Functions a mutator may change: not csmith's runtime, and none
    with a directive in its body (what the preprocessor keeps of it this
    cannot see)."""
    return [f for f in prog.functions
            if not mutate.RUNTIME.match(f) and f not in prog.pp_fns]


def macro_call(prog, a, b):
    """True when tokens [a, b) invoke a function-like macro: it may paste
    or stringize a name, or expand to a statement."""
    return any(prog._macro_call(k) for k in range(a, b))


def line_of(prog, k):
    return prog.text.count("\n", 0, prog.toks[k].start) + 1


# --- spe: re-wire variable uses -------------------------------------------

def holes(prog, s, vis):
    """Token indices in `s` that read a visible integer variable as a
    plain rvalue, outside any index, with another variable of its type in
    sight: (k, replacement names)."""
    r = own_range(prog, s)
    if r is None or (s.kind == "decl" and prog.toks[s.a].text == "static") \
            or macro_call(prog, *r):
        return []
    a, b = r
    toks, out, depth, seen_eq = prog.toks, [], 0, s.kind != "decl"
    for k in range(a, b):
        t = toks[k].text
        if t == "[":
            depth += 1
        elif t == "]":
            depth -= 1
        elif t == "=" and toks[k].kind == "punct":
            seen_eq = True
        if toks[k].kind != "id" or t not in vis or depth or not seen_eq:
            continue
        prv, nxt = toks[k - 1].text, toks[k + 1].text
        if prv in (".", "->", "&", "++", "--", "sizeof") or \
                nxt in COMPOUND | {"=", "++", "--", "(", "[", ".", "->"}:
            continue
        v = vis[t]
        alts = [n for n, w in vis.items() if n != t and w.ty == v.ty]
        if alts:
            out.append((k, alts))
    return out


def mut_spe(text, rng, shadow):
    """One to three rvalue uses of integer variables in one function
    replaced by others of the same type in scope."""
    prog = Program(text)
    by_fn = {}
    for fn in mutable_fns(prog):
        hs = [h for s, _, _, vis in scoped(prog, fn, shadow) for h in holes(prog, s, vis)]
        if hs:
            by_fn[fn] = hs
    if not by_fn:
        raise Skip("no variable use to re-wire")
    fn = rng.choice(sorted(by_fn))
    hs = by_fn[fn]
    picked = rng.sample(hs, k=min(len(hs), rng.randint(1, 3)))
    edits, what = [], []
    for k, alts in picked:
        t = prog.toks[k]
        new = rng.choice(sorted(alts))
        edits.append((t.start, t.end, new))
        what.append(f"{t.text}->{new}@{line_of(prog, k)}")
    return splice(text, edits), f"spe {fn}: {' '.join(what)}"


# --- insert: code into dead and live statements ----------------------------

def uexpr(rng, reads, d=0):
    """An unsigned long long expression over `reads` that is defined for
    every value they may hold."""
    r = rng.random()
    if d > 2 or r < 0.25 or not reads:
        if reads and rng.random() < 0.7:
            return f"(unsigned long long){rng.choice(reads)}"
        return f"0x{rng.randrange(1 << rng.choice((4, 8, 16, 32))):x}ULL"
    x, y = uexpr(rng, reads, d + 1), uexpr(rng, reads, d + 1)
    op = rng.choice(("+", "-", "*", "^", "&", "|", "<<", ">>", "/", "%", "<", "==", "?"))
    if op in ("<<", ">>"):
        return f"({x} {op} ({y} & 63))"
    if op in ("/", "%"):
        return f"({x} {op} ({y} | 1))"
    if op in ("<", "=="):
        return f"(unsigned long long)({x} {op} {y})"
    if op == "?":
        return f"(({x} & 1) ? {y} : {uexpr(rng, reads, d + 1)})"
    return f"({x} {op} {y})"


class Gen:
    """Random statements for an insertion: they write only `sink`, the
    objects in `writes` (by xor of at most 7 bits, so a signed one stays in
    range; an unsigned one also by wrapping arithmetic) and their own
    temporaries, and call only `calls`."""

    def __init__(self, rng, text, sink, reads, writes, calls):
        self.rng, self.text, self.sink = rng, text, sink
        self.reads, self.writes, self.calls = list(reads), list(writes), calls
        self.temps = 0

    def temp(self):
        name = mutate.fresh(self.text, f"mut_i{self.temps}_")
        self.temps += 1
        return name

    def stmts(self, n, d=0):
        return "".join(self.stmt(d) for _ in range(n))

    def stmt(self, d):
        rng = self.rng
        r = rng.random()
        if d < 2 and r < 0.15:
            i = self.temp()
            self.reads.append(i)
            body = self.stmts(rng.randint(1, 3), d + 1)
            self.reads.pop()
            return f"for (unsigned {i} = 0; {i} < {rng.randint(1, 5)}u; {i}++) {{ {body}}} "
        if d < 2 and r < 0.3:
            return (f"if ({uexpr(rng, self.reads)} & 1) {{ {self.stmts(rng.randint(1, 2), d + 1)}}} "
                    f"else {{ {self.stmts(1, d + 1)}}} ")
        if self.writes and r < 0.55:
            v = rng.choice(self.writes)
            if not v.ty[0] and rng.random() < 0.5:
                return f"{v.name} {rng.choice(('+=', '-=', '*=', '^='))} {uexpr(rng, self.reads)}; "
            return f"{v.name} ^= (int)({uexpr(rng, self.reads)} & 0x7f); "
        if self.calls and r < 0.7:
            f, ps = rng.choice(self.calls)
            args = ", ".join(f"({p.words}){uexpr(rng, self.reads)}" for p in ps)
            return f"(void){f}({args}); "
        return f"{self.sink} {rng.choice(('+=', '^=', '='))} {uexpr(rng, self.reads)}; "


def callable_fns(prog, fn):
    """Functions defined above `fn` whose parameters are all integers:
    (name, parameter Vars)."""
    out = []
    hdr = prog.functions[fn][0]
    cond = conditional(prog)
    for g, (h, _, _, _) in prog.functions.items():
        if h >= hdr or g in ("main", "test_main") or h in cond:
            continue
        ps = mutate.params_of(prog, g)
        if ps is None:
            continue
        vs = []
        for part, name in ps:
            words = [t.text for t in part if t is not name and t.text not in QUALS]
            if mutate.int_type(words) is None:
                break
            vs.append(Var(name.text, mutate.int_type(words), " ".join(words), False, False))
        else:
            out.append((g, vs))
    return out


def harvest(prog, fn, glob):
    """Expression statements anywhere in the program that name only
    objects in `glob` and functions defined above `fn`."""
    hdr = prog.functions[fn][0]
    cond = conditional(prog)
    fns = {g for g, (h, _, _, _) in prog.functions.items() if h < hdr and h not in cond}
    out = []
    for s, _, _ in prog.walk():
        if s.kind == "expr":
            names = {prog.toks[k].text for k in prog.ids(s.a, s.b)}
            if names and names <= set(glob) | fns:
                out.append(prog.src(s.a, s.b))
    return out


def mut_insert(text, rng, shadow, dead=None):
    """New code before one statement: into one the host never runs
    (`dead`, a set of line numbers) any statements over file-scope
    objects; into any other a block that leaves them as it found them."""
    prog = Program(text)
    sites = []
    for fn in mutable_fns(prog):
        sc = scoped(prog, fn, shadow)
        # Not among a switch's cases: before the first, code never runs
        # (and gcc says so); before another, the case before falls into it.
        cases = {id(s.subs[0]) for s, _, _, _ in sc if s.kind == "switch"}
        for s, owner, k, vis in sc:
            if owner is not None and id(owner) not in cases:
                sites.append((fn, s, vis))
    if dead is not None:
        sites = [x for x in sites if line_of(prog, x[1].a) in dead]
    if not sites:
        raise Skip("no dead statement" if dead is not None else "no statement")
    fn, s, vis = rng.choice(sites)
    sink = mutate.fresh(text, "mut_sink")
    reads = sorted(vis)
    glob = {n: v for n, v in vis.items() if v.glob and v.writable}
    g = Gen(rng, text, sink, reads, [], [])
    if dead is not None:
        g.writes = list(glob.values())
        g.calls = callable_fns(prog, fn)
        body = g.stmts(rng.randint(1, 4))
        pool = harvest(prog, fn, glob)
        if pool and rng.random() < 0.4:
            body += " ".join(rng.sample(pool, k=min(len(pool), rng.randint(1, 3))))
        what = f"insert dead @{line_of(prog, s.a)} in {fn}"
    else:
        saved = rng.sample(sorted(glob), k=min(len(glob), rng.randint(0, 2)))
        g.writes = [glob[n] for n in saved]
        keep = [(n, mutate.fresh(text, f"mut_s{j}_")) for j, n in enumerate(saved)]
        body = "".join(f"{glob[n].words} {t} = {n}; " for n, t in keep)
        body += g.stmts(rng.randint(1, 4))
        body += "".join(f"{n} = {t}; " for n, t in keep)
        what = f"insert live @{line_of(prog, s.a)} in {fn}, {len(saved)} saved"
    at = prog.toks[s.a].start
    line = text[text.rfind("\n", 0, at) + 1:at]
    indent = line if not line.strip() else ""
    top = mutate.fn_header_start(prog, fn)
    return splice(text, [(top, top, f"unsigned long long {sink};\n"),
                         (at, at, f"{{ {body}}}\n{indent}")]), what


# --- rewrite: meaning-keeping rewrites -------------------------------------

def depth0(prog, a, b):
    """Indices of the tokens in [a, b) outside any bracket."""
    out, d = [], 0
    for k in range(a, b):
        t = prog.toks[k].text
        if t in ("(", "[", "{"):
            d += 1
        elif t in (")", "]", "}"):
            d -= 1
        elif d == 0:
            out.append(k)
    return out


LOW = {"&&", "||", "?", ":", ",", "=", "|", "^", "&"} | COMPOUND
REL = {"<": ">", ">": "<", "<=": ">=", ">=": "<=", "==": "==", "!=": "!="}


def rewrites(prog):
    """Every rewrite that applies: (name, [(start, end, new)])."""
    toks, txt, out = prog.toks, prog.text, []

    def src(a, b):
        return prog.src(a, b)

    for s, owner, k in prog.walk():
        if s.kind == "if":
            lp = s.a + 1
            rp = match_close(toks, lp)
            c = src(lp + 1, rp)
            a0, a1 = prog.span(s.a, s.b)
            th = s.subs[0]
            if len(s.subs) == 2:
                el = s.subs[1]
                out.append(("if-swap", [(a0, a1, f"if (!({c})) {{ {src(el.a, el.b)} }} "
                                                  f"else {{ {src(th.a, th.b)} }}")]))
            else:
                out.append(("if-neg", [(a0, a1, f"if (!({c})) ; else {{ {src(th.a, th.b)} }}")]))
                top = depth0(prog, lp + 1, rp)
                ops = [q for q in top if toks[q].kind == "punct"]
                ands = [q for q in ops if toks[q].text == "&&"]
                if ands and not any(toks[q].text in LOW - {"&&", "&"} for q in ops):
                    q = ands[0]
                    out.append(("and-split", [(a0, a1, f"if ({src(lp + 1, q)}) {{ if ({src(q + 1, rp)}) "
                                                       f"{{ {src(th.a, th.b)} }} }}")]))
                if th.kind == "expr" and not macro_call(prog, th.a, th.b):
                    e = src(th.a, th.b - 1)
                    out.append(("if-cond", [(a0, a1, f"({c}) ? (void)({e}) : (void)0;")]))
            top = depth0(prog, lp + 1, rp)
            ops = [q for q in top if toks[q].kind == "punct"]
            ors = [q for q in ops if toks[q].text == "||"]
            if ors and not any(toks[q].text in {"?", ":", ",", "="} | COMPOUND for q in ops):
                parts, at = [], lp + 1
                for q in ors + [rp]:
                    parts.append(f"!({src(at, q)})")
                    at = q + 1
                s0, s1 = prog.span(lp + 1, rp)
                out.append(("de-morgan", [(s0, s1, f"!({' && '.join(parts)})")]))
            rels = [q for q in ops if toks[q].text in REL]
            pure = not any(toks[q].text in ("++", "--", "=") or toks[q].text in COMPOUND or
                           (toks[q].text == "(" and toks[q - 1].kind == "id" and
                            toks[q - 1].text not in mutate.KEYWORDS)
                           for q in range(lp + 1, rp))
            if len(rels) == 1 and pure and not any(toks[q].text in LOW | {"<<", ">>"} | set(REL)
                                                   for q in ops if q != rels[0]):
                q = rels[0]
                s0, s1 = prog.span(lp + 1, rp)
                out.append(("rel-swap", [(s0, s1, f"{src(q + 1, rp)} {REL[toks[q].text]} "
                                                  f"{src(lp + 1, q)}")]))
        elif s.kind == "while":
            lp = s.a + 1
            rp = match_close(toks, lp)
            c, body = src(lp + 1, rp), src(s.subs[0].a, s.subs[0].b)
            a0, a1 = prog.span(s.a, s.b)
            out.append(("while-for", [(a0, a1, f"for (; {c}; ) {body}")]))
            out.append(("while-ifdo", [(a0, a1, f"{{ if ({c}) do {body} while ({c}); }}")]))
        elif s.kind == "for":
            lp = s.a + 1
            semi = lp + 1
            while toks[semi].text != ";":
                if toks[semi].text in ("(", "[", "{"):
                    semi = match_close(toks, semi)
                semi += 1
            if semi > lp + 1 and prog._simple_kind(lp + 1) == "expr":
                a0, a1 = prog.span(s.a, s.b)
                init = src(lp + 1, semi)
                rest = txt[toks[semi].end:a1]
                out.append(("for-hoist", [(a0, a1, f"{{ {init}; for (;{rest} }}")]))
        elif s.kind == "expr":
            a0, a1 = prog.span(s.a, s.b)
            t0, t1 = toks[s.a], toks[s.a + 1]
            if t0.kind == "id" and t1.text in COMPOUND and \
                    not any(toks[q].text == "," for q in depth0(prog, s.a, s.b)):
                out.append(("compound", [(a0, a1, f"{t0.text} = {t0.text} {t1.text[:-1]} "
                                                  f"({src(s.a + 2, s.b - 1)});")]))
            if s.b - s.a == 3 and t0.kind == "id" and t1.text in ("++", "--"):
                out.append(("incdec", [(a0, a1, f"{t0.text} {t1.text[0]}= 1;")]))
            if owner is not None:
                out.append(("do-wrap", [(a0, a1, f"do {{ {src(s.a, s.b)} }} while (0);")]))
        if owner is not None and s.kind not in ("decl", "block"):
            a0, a1 = prog.span(s.a, s.b)
            out.append(("brace", [(a0, a1, f"{{ {src(s.a, s.b)} }}")]))
        if owner is not None and s.kind == "block" and s.b - s.a > 2 and \
                not any(c.kind == "decl" for c in s.subs):
            a0, a1 = prog.span(s.a, s.b)
            out.append(("unbrace", [(a0, a1, src(s.a + 1, s.b - 1))]))
    return out


def mut_rewrite(text, rng):
    """One to three meaning-keeping rewrites, each of a random kind and
    place."""
    done = []
    for _ in range(rng.randint(1, 3)):
        rs = rewrites(Program(text))
        if not rs:
            break
        kinds = sorted({r[0] for r in rs})
        kind = rng.choice(kinds)
        name, edits = rng.choice([r for r in rs if r[0] == kind])
        text = splice(text, edits)
        done.append(name)
    if not done:
        raise Skip("nothing to rewrite")
    return text, "rewrite " + " ".join(done)


# --- the lane ----------------------------------------------------------------

SPE_PARENTS = re.compile(r"^cctest_(gcc|llvm)_")


def pool(kind):
    ps = emi_fuzz.parents()
    if kind == "spe":
        ps = [p for p in ps if SPE_PARENTS.match(p.stem)]
    return ps


def make(kind, text, rng, shadow):
    """(mutant, what was done)."""
    if kind == "spe":
        return mut_spe(text, rng, shadow)
    if kind == "rewrite":
        return mut_rewrite(text, rng)
    if rng.random() < 0.5:
        with tempfile.TemporaryDirectory(prefix="mut_gcov_") as td:
            dead = set(emi_fuzz.unexecuted_lines(text, Path(td)))
        try:
            return mut_insert(text, rng, shadow, dead)
        except Skip:
            pass                         # all of it runs: insert live
    return mut_insert(text, rng, shadow)


def one(kind, seed, parents, tries=None):
    """A mutant of `kind` drawn by `seed`: (record, text or None).  spe
    tries more parents: a fifth of the gcc tests have no two integer
    variables of a type in one scope."""
    rng = random.Random(f"{kind}:{seed}")
    tries = tries or (12 if kind == "spe" else 4)
    rec = {"seed": seed, "stem": f"{seed:08x}", "status": "reject", "reason": "no parent"}
    for _ in range(tries if parents else 0):
        parent = rng.choice(parents)
        text = case_header.strip(parent.read_text(errors="replace"))
        expect = int(emi_fuzz.EXPECT.search(text).group(1), 0) & 0xFFFFFFFF
        rec.update(parent=parent.stem)
        try:
            new, what = make(kind, text, rng, mutate.shadowed(text))
        except Skip as e:
            rec.update(reason=f"{parent.stem}: {e}")
            continue
        except (ValueError, IndexError, KeyError) as e:
            rec.update(reason=f"cannot parse {parent.stem}: {e}"[:160])
            continue
        rec.update(mutations=what)
        if kind == "spe":
            try:
                expect = mutate.host_eval(new)
            except new_csmith.UBDetected as e:
                rec.update(reason=f"{parent.stem}: {e}"[:160])
                continue
            new = emi_fuzz.EXPECT.sub(f"/* @expect 0x{expect:x} */", new, count=1)
        why = mutate.check(text, new, expect, False)
        if why:
            rec.update(reason=f"{parent.stem}: {why}"[:160])
            continue
        new = re.sub(r"/\*\s*@(exp_ticks|sim_err)\s+[^*]*\*/\n?", "", new)
        rec.update(status="ok", expect=expect, lines=new.count("\n") + 1)
        rec.pop("reason", None)
        return rec, new
    return rec, None


def report(kind, seed, out_dir):
    rec, new = one(kind, seed, pool(kind))
    if new is not None:
        path = Path(out_dir) / f"cctest_{kind}_{seed:08x}.c"
        case_header.write(path, new, f"mutant of {rec['parent']}: {rec['mutations']}")
        rec.update(path=str(path))
    print(json.dumps(rec))


def rate(kind, n, seed):
    """Make `n` mutants of `kind`; print the kept share and the time."""
    parents = pool(kind)
    kept, aborts, t0, why = 0, 0, time.monotonic(), {}
    for i in range(n):
        rec, new = one(kind, seed + i, parents)
        kept += new is not None
        aborts += new is not None and rec["expect"] == 0x86
        if new is None:
            r = re.sub(r"^\S+: ", "", rec.get("reason", ""))
            r = re.sub(r"\d+", "N", r)[:60]
            why[r] = why.get(r, 0) + 1
    dt = time.monotonic() - t0
    print(f"{kind}: {kept}/{n} kept, {dt / n:.2f} s a try, {kept * 3600 / dt:.0f} kept an hour, {aborts} answer abort()")
    for r, c in sorted(why.items(), key=lambda x: -x[1])[:12]:
        print(f"  {c:4} {r}")


# --- self-test -----------------------------------------------------------------

def selftest():
    """Each kind applies to mutate.SAMPLE and its mutants pass the host
    check; spe never reads a local declared without an initialiser; the
    live insertion puts back what it changes."""
    text = mutate.SAMPLE
    want = mutate.host_eval(text)
    shadow = mutate.shadowed(text)
    for seed in range(6):
        rng = random.Random(seed)
        new, what = mut_rewrite(text, rng)
        why = mutate.check(text, new, want, False)
        assert why is None, f"{what}: {why}\n{new}"
        print(f"rewrite  {what}: kept")
        new, what = mut_insert(text, random.Random(seed), shadow)
        why = mutate.check(text, new, want, False)
        assert why is None, f"{what}: {why}\n{new}"
        print(f"insert   {what}: kept")
        new, what = mut_spe(text, random.Random(seed), shadow)
        got = mutate.host_eval(new)
        assert mutate.check(text, new, got, False) is None, f"{what}\n{new}"
        # `z` is declared without an initialiser: never a replacement
        assert "->z@" not in what, what
        print(f"spe      {what}: 0x{got:x}")
    # every rewrite kind keeps the answer of a program that has them all
    prog = """\
static int g = 3;
static unsigned u = 5u;
int test_main(void)
{
   int i, s = 0;
   for (i = 0; i < 4; i++) { if (i & 1) s += i; else s -= 1; }
   while (s < 10) s++;
   if (g > 2 && u < 9u) g = g + 1;
   if (g == 4 || u == 0u) u += 2u;
   if (s != 11) return 0;
   { u ^= 3u; }
   return s + g + (int)u;
}
"""
    want = mutate.host_eval(prog)
    rs = rewrites(Program(prog))
    names = {r[0] for r in rs}
    assert names >= {"if-swap", "if-neg", "and-split", "de-morgan", "rel-swap",
                     "while-for", "while-ifdo", "for-hoist", "compound", "incdec",
                     "do-wrap", "brace", "unbrace", "if-cond"}, names
    for name, edits in rs:
        new = splice(prog, edits)
        why = mutate.check(prog, new, want, False)
        assert why is None, f"{name}: {why}\n{new}"
    print(f"rewrite: all {len(rs)} rewrites of {len(names)} kinds kept")
    # `x += a, y = b;` is no `x = x + (a, y = b);`
    comma = "int g; int h; int test_main(void) { g += 1, h = 2; return g + h; }\n"
    assert not [r for r in rewrites(Program(comma)) if r[0] == "compound"]
    # dead insertion goes only where the host never runs
    dead_prog = prog.replace("   if (s != 11) return 0;\n",
                             "   if (s != 11) {\n      g = 7;\n      return 0;\n   }\n")
    with tempfile.TemporaryDirectory(prefix="mut_gcov_") as td:
        dead = set(emi_fuzz.unexecuted_lines(dead_prog, Path(td)))
    want = mutate.host_eval(dead_prog)
    for seed in range(4):
        new, what = mut_insert(dead_prog, random.Random(seed), set(), dead)
        assert "insert dead @" in what and int(what.split("@")[1].split()[0]) in dead, what
        assert mutate.check(dead_prog, new, want, False) is None, f"{what}\n{new}"
    print("mut_fuzz: self-test passed")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--report", action="store_true")
    ap.add_argument("--kind", choices=KINDS)
    ap.add_argument("--seed", type=int)
    ap.add_argument("--out-dir")
    ap.add_argument("--selftest", action="store_true")
    ap.add_argument("--rate", choices=KINDS)
    ap.add_argument("-n", type=int, default=20)
    ap.add_argument("-s", type=int, default=1)
    args = ap.parse_args()
    if args.selftest:
        return selftest()
    if args.rate:
        return rate(args.rate, args.n, args.s)
    if not args.report or args.kind is None or args.seed is None or args.out_dir is None:
        sys.exit("mut_fuzz: --report needs --kind, --seed and --out-dir")
    Path(args.out_dir).mkdir(parents=True, exist_ok=True)
    report(args.kind, args.seed, args.out_dir)


if __name__ == "__main__":
    main()
