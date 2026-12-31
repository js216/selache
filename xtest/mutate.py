#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# mutate.py --- shape-changing mutations that keep a C program defined
# Copyright (c) 2026 Jakob Kastelic
"""Mutations of a corpus case that change its shape but not its answer.

Each mutation rewrites a case so that, read by the C standard, it computes
the same value by a different route:

  volatile   a constant becomes a read of a `static const volatile` object
             of the constant's own type, so the compiler can no longer fold
             what it folded before
  outline    a statement that touches only file-scope objects moves into a
             function of its own and is called from where it was
  inline     a call statement, or `x = f(...);`, becomes the callee's body
             in a block, its parameters locals renamed apart, each return a
             jump to the block's end
  reorder    two adjacent expression statements that share no variable a
             write of one touches swap places
  retype     an integer object declared alone takes a wider or a narrower
             type of the same signedness

The text is lexed and parsed into statements (no preprocessing: the corpus
puts all its code in plain C), and each mutation works on whole statements,
so a mutant is always well-formed.  Whether it is still *defined* and still
gives the same answer is not left to the transform alone: `check` builds
the mutant on the host and refuses it unless gcc and clang, -m32 under
UBSan, both print the parent's answer, neither compiler finds a diagnostic
the parent did not have beyond the harmless kinds, a retyped object never
changes value on conversion (clang's implicit-conversion sanitizer), and
the stack still fits the board's.  Uninitialised reads, which no sanitizer
on this host sees, are kept out by construction: no mutation removes an
assignment or moves a read before the write it reads.
"""

import collections
import os
import re
import subprocess
import tempfile
from pathlib import Path

import new_csmith

# --- lexer -----------------------------------------------------------------

TOKEN = re.compile(r"""
    (?P<ws>\s+)
  | (?P<com>/\*.*?\*/|//[^\n]*)
  | (?P<num>\.?[0-9](?:[eEpP][+-]|[0-9a-zA-Z_.])*)
  | (?P<id>[A-Za-z_]\w*)
  | (?P<str>"(?:\\.|[^"\\\n])*")
  | (?P<chr>'(?:\\.|[^'\\\n])+')
  | (?P<punct>\.\.\.|<<=|>>=|->|\+\+|--|<<|>>|<=|>=|==|!=|&&|\|\||[-+*/%&|^!=<>]=|[][(){}.,;:?~!+\-*/%&|^=<>\#])
""", re.S | re.X)


class Tok:
    __slots__ = ("kind", "text", "start", "end")

    def __init__(self, kind, text, start, end):
        self.kind, self.text, self.start, self.end = kind, text, start, end

    def __repr__(self):
        return f"{self.kind}:{self.text}"


def lex(text):
    """The tokens of `text`, preprocessor lines each one `pp` token."""
    toks, i = [], 0
    while i < len(text):
        m = TOKEN.match(text, i)
        if not m:
            raise ValueError(f"cannot lex at {text[i:i + 20]!r}")
        kind = m.lastgroup
        if kind == "punct" and m.group() == "#" and \
                not text[text.rfind("\n", 0, i) + 1:i].strip():
            j = i
            while True:
                nl = text.find("\n", j)
                if nl < 0:
                    nl = len(text)
                    break
                if text[nl - 1] != "\\":
                    break
                j = nl + 1
            toks.append(Tok("pp", text[i:nl], i, nl))
            i = nl
            continue
        if kind not in ("ws", "com"):
            toks.append(Tok(kind, m.group(), m.start(), m.end()))
        i = m.end()
    return toks


def splice(text, edits):
    """`text` with each (start, end, new) span replaced; spans must not
    overlap."""
    out, at = [], 0
    for s, e, new in sorted(edits, key=lambda x: (x[0], x[1])):
        assert s >= at, "overlapping edits"
        out.append(text[at:s])
        out.append(new)
        at = e
    out.append(text[at:])
    return "".join(out)


# --- parser ----------------------------------------------------------------

def match_close(toks, i):
    """The index of the bracket closing the one at `i`."""
    pairs = {"(": ")", "[": "]", "{": "}"}
    want = [pairs[toks[i].text]]
    for j in range(i + 1, len(toks)):
        t = toks[j].text
        if toks[j].kind != "punct":
            continue
        if t in pairs:
            want.append(pairs[t])
        elif t in (")", "]", "}"):
            if t != want[-1]:
                raise ValueError("unbalanced brackets")
            want.pop()
            if not want:
                return j
    raise ValueError("unclosed bracket")


class Stmt:
    """A statement: tokens [a, b), its kind and its sub-statements."""
    __slots__ = ("kind", "a", "b", "subs", "fn")

    def __init__(self, kind, a, b, subs=(), fn=None):
        self.kind, self.a, self.b, self.subs, self.fn = kind, a, b, list(subs), fn


KEYWORDS = {
    "auto", "break", "case", "char", "const", "continue", "default", "do",
    "double", "else", "enum", "extern", "float", "for", "goto", "if",
    "inline", "int", "long", "register", "restrict", "return", "short",
    "signed", "sizeof", "static", "struct", "switch", "typedef", "union",
    "unsigned", "void", "volatile", "while", "_Bool", "_Complex",
    "_Imaginary", "__attribute__", "__restrict", "__inline", "__inline__"}
TYPE_WORDS = {"char", "short", "int", "long", "signed", "unsigned", "float",
              "double", "void", "_Bool", "struct", "union", "enum", "const",
              "volatile", "static", "extern", "register", "auto", "typedef",
              "inline", "restrict", "_Complex"}


class Program:
    """A case's tokens, its functions and the statements of their bodies."""

    def __init__(self, text):
        self.text = text
        self.toks = lex(text)
        self.typedefs = set(TYPEDEF_DEFAULTS)
        self.functions = {}          # name -> (hdr, lparen, rparen, body Stmt)
        self.top = []                # top-level declarations, Stmt 'decl'
        self._top()

    # top level: declarations and function definitions
    def _top(self):
        toks, i, n = self.toks, 0, len(self.toks)
        while i < n:
            if toks[i].kind == "pp":
                i += 1
                continue
            j, start = i, i
            while j < n:
                t = toks[j]
                if t.kind == "pp":
                    break
                if t.text in ("(", "["):
                    j = match_close(toks, j) + 1
                    continue
                if t.text == "{":
                    prev = toks[j - 1] if j > start else None
                    if prev is not None and prev.text == ")" and self._is_fn(start, j):
                        rp = j - 1
                        lp = self._open_of(rp)
                        name = toks[lp - 1].text
                        body = self._block(j, name)
                        self.functions[name] = (start, lp, rp, body)
                        j = body.b
                        break
                    j = match_close(toks, j) + 1
                    continue
                if t.text == ";":
                    self.top.append(Stmt("decl", start, j + 1))
                    if toks[start].text == "typedef":
                        k = j - 1
                        while k > start and toks[k].text == ")":
                            k = self._open_of(k) - 1
                        if toks[k].kind == "id":
                            self.typedefs.add(toks[k].text)
                    j += 1
                    break
                j += 1
            if j == i:
                j += 1
            i = j

    def _open_of(self, close):
        depth = 0
        for k in range(close, -1, -1):
            t = self.toks[k].text
            if t == ")":
                depth += 1
            elif t == "(":
                depth -= 1
                if depth == 0:
                    return k
        raise ValueError("unbalanced parens")

    def _is_fn(self, start, brace):
        lp = self._open_of(brace - 1)
        return lp > start and self.toks[lp - 1].kind == "id" and \
            "=" not in [t.text for t in self.toks[start:lp]]

    # statements
    def _block(self, i, fn):
        toks, subs = self.toks, []
        end = match_close(toks, i)
        j = i + 1
        while j < end:
            s = self._stmt(j, fn)
            subs.append(s)
            j = s.b
        return Stmt("block", i, end + 1, subs, fn)

    def _paren_then(self, i, fn):
        rp = match_close(self.toks, i + 1)
        body = self._stmt(rp + 1, fn)
        return rp, body

    def _stmt(self, i, fn):
        toks = self.toks
        t = toks[i]
        if t.text == "{" and t.kind == "punct":
            return self._block(i, fn)
        if t.kind == "id":
            w = t.text
            if w == "if":
                rp, then = self._paren_then(i, fn)
                subs = [then]
                b = then.b
                if b < len(toks) and toks[b].text == "else":
                    els = self._stmt(b + 1, fn)
                    subs.append(els)
                    b = els.b
                return Stmt("if", i, b, subs, fn)
            if w in ("while", "for", "switch"):
                rp, body = self._paren_then(i, fn)
                return Stmt(w, i, body.b, [body], fn)
            if w == "do":
                body = self._stmt(i + 1, fn)
                k = body.b                      # while ( ... ) ;
                rp = match_close(toks, k + 1)
                return Stmt("do", i, rp + 2, [body], fn)
            if w in ("case", "default"):
                k = i
                while not (toks[k].text == ":" and self._colon_ends_label(i, k)):
                    k += 1
                inner = self._stmt(k + 1, fn)
                return Stmt("case", i, inner.b, [inner], fn)
            if i + 1 < len(toks) and toks[i + 1].text == ":" and w not in KEYWORDS:
                inner = self._stmt(i + 2, fn)
                return Stmt("label", i, inner.b, [inner], fn)
        # an expression statement or a declaration: up to the `;`
        j = i
        while toks[j].text != ";":
            if toks[j].text in ("(", "[", "{"):
                j = match_close(toks, j)
            j += 1
        return Stmt(self._simple_kind(i), i, j + 1, (), fn)

    def _colon_ends_label(self, i, k):
        q = sum(1 for t in self.toks[i:k] if t.text == "?")
        c = sum(1 for t in self.toks[i:k] if t.text == ":")
        return c == q

    def _simple_kind(self, i):
        w = self.toks[i]
        if w.text in ("return", "break", "continue", "goto"):
            return "jump"
        if w.text == ";":
            return "empty"
        if w.kind == "id" and (w.text in TYPE_WORDS or w.text in self.typedefs):
            nxt = self.toks[i + 1] if i + 1 < len(self.toks) else None
            # a typedef name used as a value is no declaration
            if w.text in self.typedefs and nxt is not None and nxt.kind == "punct" \
                    and nxt.text not in ("*", "("):
                return "expr"
            return "decl"
        return "expr"

    # helpers
    def walk(self):
        """Every statement inside a function body but csmith's runtime
        helpers', with its parent block and its index there (None for a
        sub-statement)."""
        out = []

        def go(s, owner, k):
            out.append((s, owner, k))
            if s.kind == "block":
                for k2, c in enumerate(s.subs):
                    go(c, s, k2)
            else:
                for c in s.subs:
                    go(c, None, None)

        for name, (_, _, _, body) in self.functions.items():
            if RUNTIME.match(name):
                continue
            for k, c in enumerate(body.subs):
                go(c, body, k)
        return out

    def span(self, a, b):
        """The text offsets of tokens [a, b)."""
        return self.toks[a].start, self.toks[b - 1].end

    def src(self, a, b):
        s, e = self.span(a, b)
        return self.text[s:e]

    def ids(self, a, b):
        """Identifier tokens in [a, b) that name objects or functions: no
        keywords, no member names after `.` or `->`."""
        out = []
        for k in range(a, b):
            t = self.toks[k]
            if t.kind != "id" or t.text in KEYWORDS or t.text in self.typedefs:
                continue
            if k > 0 and self.toks[k - 1].text in (".", "->"):
                continue
            out.append(k)
        return out


# The helpers every csmith case carries the same: mutating them would make
# the same mutant over and over.
RUNTIME = re.compile(r"^(crc32_\w+|transparent_crc\w*|safe_\w+|platform_main_\w+)$")

TYPEDEF_DEFAULTS = {f"{u}int{n}_t" for u in ("", "u") for n in (8, 16, 32, 64)} | {
    "size_t", "ptrdiff_t", "intptr_t", "uintptr_t", "bool", "wchar_t",
    "va_list", "int_least8_t", "uint_least8_t", "intmax_t", "uintmax_t"}


# --- the mutations ---------------------------------------------------------

class Skip(Exception):
    """This mutation finds nowhere to apply in this program."""


def fresh(text, stem):
    """A name not yet in `text`."""
    k = 0
    while re.search(rf"\b{stem}{k}\b", text):
        k += 1
    return f"{stem}{k}"


def fn_header_start(prog, fn):
    """Text offset where function `fn`'s definition starts, above the
    `#pragma` lines (and blank lines among them) that precede it: a
    pragma such as `section` applies to the next declaration, so text
    put between it and the function would take it instead."""
    at = prog.toks[prog.functions[fn][0]].start
    at = prog.text.rfind("\n", 0, at) + 1
    while at > 0:
        prev = prog.text.rfind("\n", 0, at - 1) + 1
        line = prog.text[prev:at].strip()
        if line and not re.match(r"#\s*pragma\b", line):
            break
        at = prev
    # Back down past the blank lines above the first pragma.
    while at < len(prog.text) and prog.text[at] == "\n":
        at += 1
    return at


INT_SUFFIX = re.compile(r"^(0[xX][0-9a-fA-F]+|0[0-7]*|[1-9][0-9]*)([uUlL]*)$")
FLOAT_LIT = re.compile(
    r"^(?:(?:[0-9]*\.[0-9]+|[0-9]+\.)(?:[eE][+-]?[0-9]+)?|[0-9]+[eE][+-]?[0-9]+"
    r"|0[xX][0-9a-fA-F]*\.?[0-9a-fA-F]*[pP][+-]?[0-9]+)([fF]?)$")


def literal_type(lit):
    """The C99 type of a numeric constant on a 32-bit int and long target
    (the board and the host's -m32 agree), or None when it is one this
    leaves alone (long double, malformed)."""
    m = INT_SUFFIX.match(lit)
    if m:
        digits, suf = m.groups()
        v = int(digits, 16) if digits[:2] in ("0x", "0X") else \
            int(digits, 8) if digits.startswith("0") and len(digits) > 1 else int(digits)
        s = suf.lower()
        u = "u" in s
        ls = s.count("l")
        decimal = not digits.startswith("0") or digits == "0"
        cands = []
        if ls == 0:
            cands = ["int", "unsigned int", "long", "unsigned long", "long long",
                     "unsigned long long"]
        elif ls == 1:
            cands = ["long", "unsigned long", "long long", "unsigned long long"]
        else:
            cands = ["long long", "unsigned long long"]
        if u:
            cands = [c for c in cands if c.startswith("unsigned")]
        elif decimal:
            cands = [c for c in cands if not c.startswith("unsigned")]
        bits = {"int": 32, "long": 32, "long long": 64}
        for c in cands:
            w = bits[c.removeprefix("unsigned ")]
            hi = (1 << w) - 1 if c.startswith("unsigned") else (1 << (w - 1)) - 1
            if v <= hi:
                return c
        return None
    m = FLOAT_LIT.match(lit)
    if m:
        return "float" if m.group(1) else "double"
    return None


def body_tokens(prog):
    """Indices of tokens inside function bodies, with the statement each
    belongs to the innermost of."""
    owner = {}
    for s, _, _ in prog.walk():
        for k in range(s.a, s.b):
            owner[k] = s
    return owner


def mut_volatile(text, rng):
    """One constant in a function body read from a volatile object."""
    prog = Program(text)
    owner = body_tokens(prog)
    cands = []
    for k, s in owner.items():
        t = prog.toks[k]
        if t.kind != "num" or s.kind in ("case",):
            continue
        # case labels are constant expressions; so is a `static` local's
        # initialiser and an array bound -- the compile check refuses those
        if prog.toks[s.a].text in ("case", "default"):
            continue
        if s.kind == "decl" and (prog.toks[s.a].text == "static" or sum(
                {"[": 1, "]": -1}.get(prog.toks[q].text, 0) for q in range(s.a, k))):
            continue
        ty = literal_type(t.text)
        if ty:
            cands.append((k, ty))
    if not cands:
        raise Skip("no constant")
    k, ty = rng.choice(cands)
    t = prog.toks[k]
    name = fresh(text, "mut_v")
    fn = owner[k].fn
    at = fn_header_start(prog, fn)
    decl = f"static const volatile {ty} {name} = {t.text};\n"
    return splice(text, [(at, at, decl), (t.start, t.end, name)]), f"volatile {t.text}"


def declared_in(prog, a, b):
    """Names the declarations among tokens [a, b) declare (a superset:
    every name a declaration mentions)."""
    out = set()
    for s, _, _ in prog.walk():
        if s.kind == "decl" and a <= s.a and s.b <= b:
            out |= {prog.toks[k].text for k in prog.ids(s.a, s.b)}
    return out


def fn_locals(prog, fn):
    """Every name a parameter or a declaration in `fn` mentions."""
    hdr, lp, rp, body = prog.functions[fn]
    return {prog.toks[k].text for k in prog.ids(lp, rp)} | \
        declared_in(prog, body.a, body.b)


def mut_outline(text, rng, shadow):
    """A statement touching only file-scope names moved into a function."""
    prog = Program(text)
    glob = prog_globals(prog)
    cands = []
    for s, owner, _ in prog.walk():
        if s.kind in ("decl", "jump", "empty", "label", "case"):
            continue
        words = {prog.toks[k].text for k in range(s.a, s.b) if prog.toks[k].kind == "id"}
        if words & {"return", "goto", "case", "default"}:
            continue
        names = {prog.toks[k].text for k in prog.ids(s.a, s.b)}
        if not names or names & shadow:
            continue
        # file-scope names, and what the statement declares itself
        if not names <= glob | declared_in(prog, s.a, s.b):
            continue
        cands.append(s)
    if not cands:
        raise Skip("no outlinable statement")
    s = rng.choice(cands)
    name = fresh(text, "mut_out")
    a, b = prog.span(s.a, s.b)
    at = fn_header_start(prog, s.fn)
    fn = f"static void {name}(void)\n{{\n{text[a:b]}\n}}\n\n"
    return splice(text, [(at, at, fn), (a, b, f"{name}();")]), f"outline {b - a} chars"


def prog_globals(prog):
    """Names of file-scope objects and functions, enumerators too (a
    superset: a name it wrongly takes for one fails the compile check)."""
    names = set(prog.functions)
    for d in prog.top:
        toks = prog.toks[d.a:d.b]
        if toks and toks[0].text == "typedef":
            continue
        for k, t in enumerate(toks):
            if t.kind != "id" or t.text in KEYWORDS or t.text in prog.typedefs:
                continue
            prv = toks[k - 1].text if k else ""
            if prv in ("struct", "union", "enum", ".", "->"):
                continue
            names.add(t.text)
    return names


def params_of(prog, fn):
    """(tokens, name token) of each parameter of `fn`, or None when one is
    not a plain `TYPE name` this can copy into a local."""
    _, lp, rp, _ = prog.functions[fn]
    toks = prog.toks
    if rp == lp + 1:
        return None                       # unprototyped
    if rp == lp + 2 and toks[lp + 1].text == "void":
        return []
    out, k = [], lp + 1
    while k < rp:
        j = k
        while j < rp and toks[j].text != ",":
            if toks[j].text in ("(", "["):
                return None
            j += 1
        part = toks[k:j]
        names = [t for t in part if t.kind == "id" and t.text not in KEYWORDS
                 and t.text not in prog.typedefs]
        if any(t.text == "..." for t in part) or len(names) != 1 or names[0] is not part[-1]:
            return None
        out.append((part, names[0]))
        k = j + 1
    return out


def ret_type(prog, fn):
    """The text of `fn`'s return type, storage class and qualifiers off."""
    hdr, lp, _, _ = prog.functions[fn]
    words = [t.text for t in prog.toks[hdr:lp - 1]
             if t.text not in ("static", "inline", "extern", "__inline", "__inline__")]
    while words and words[0] in ("const", "volatile"):
        words.pop(0)
    return " ".join(words)


def rename(txt, ren):
    """`txt` with each identifier in `ren` renamed (not member names)."""
    toks = lex(txt)
    edits = [(t.start, t.end, ren[t.text]) for k, t in enumerate(toks)
             if t.kind == "id" and t.text in ren
             and not (k and toks[k - 1].text in (".", "->"))]
    return splice(txt, edits)


def returns_to_jumps(txt, end, res):
    """`txt` (a function body) with each `return` a jump to label `end`,
    its value stored to `res` (or evaluated and dropped when res is
    None)."""
    toks = lex(txt)
    edits, q = [], 0
    while q < len(toks):
        if toks[q].kind == "id" and toks[q].text == "return":
            e = q
            while toks[e].text != ";":
                if toks[e].text in ("(", "[", "{"):
                    e = match_close(toks, e)
                e += 1
            val = txt[toks[q + 1].start:toks[e - 1].end] if e > q + 1 else ""
            if val and res:
                new = f"{{ {res} = {val}; goto {end}; }}"
            elif val:
                new = f"{{ (void)({val}); goto {end}; }}"
            else:
                new = f"goto {end};"
            edits.append((toks[q].start, toks[e].end, new))
            q = e + 1
            continue
        q += 1
    return splice(txt, edits)


def mut_inline(text, rng, shadow):
    """A call statement, or `x = f(...);`, replaced by the callee's body."""
    prog = Program(text)
    toks = prog.toks
    cands = []
    for s, _, _ in prog.walk():
        if s.kind != "expr":
            continue
        k, lhs = s.a, None
        if toks[k].kind == "id" and toks[k + 1].text == "=" and toks[k + 2].kind == "id":
            lhs, k = toks[k].text, k + 2
        if toks[k].kind != "id" or toks[k].text not in prog.functions or \
                toks[k + 1].text != "(":
            continue
        rp = match_close(toks, k + 1)
        if rp + 2 != s.b:
            continue
        callee = toks[k].text
        if callee == s.fn or RUNTIME.match(callee) or (lhs is not None and ret_type(prog, callee) == "void"):
            continue
        cands.append((s, k, rp, callee, lhs))
    rng.shuffle(cands)
    for s, k, rp, callee, lhs in cands:
        params = params_of(prog, callee)
        if params is None:
            continue
        args, j = [], k + 2
        while j < rp:
            e = j
            while e < rp and toks[e].text != ",":
                if toks[e].text in ("(", "[", "{"):
                    e = match_close(toks, e)
                e += 1
            args.append((j, e))
            j = e + 1
        if len(args) != len(params):
            continue
        _, _, _, body = prog.functions[callee]
        if body.b - body.a < 3:
            continue
        names = {toks[q].text for q in prog.ids(body.a, body.b)}
        # what the body reads from file scope must mean the same at the
        # call: no name shadowed, none the caller declares
        if names & (shadow | fn_locals(prog, s.fn)) or \
                "static" in {t.text for t in toks[body.a:body.b]}:
            continue
        if lhs is not None and lhs in names | {p.text for _, p in params}:
            continue
        end, res = fresh(text, "mut_ret"), fresh(text, "mut_res")
        ren = {p.text: fresh(text, f"mut_p_{p.text}_") for _, p in params}
        out = [] if lhs is None else [f"{ret_type(prog, callee)} {res};"]
        for (part, p), (ai, ae) in zip(params, args):
            words = [ren[t.text] if t is p else t.text for t in part]
            out.append(f"{' '.join(words)} = {prog.src(ai, ae)};")
        btxt = text[toks[body.a].end:toks[body.b - 1].start]
        btxt = returns_to_jumps(rename(btxt, ren), end, res if lhs is not None else None)
        tail = f" {lhs} = {res};" if lhs is not None else ""
        block = "{\n" + "\n".join(out) + "\n{" + btxt + "}\n" + f"{end}: ;{tail}\n}}"
        a, b = prog.span(s.a, s.b)
        return splice(text, [(a, b, block)]), f"inline {callee}"
    raise Skip("no inlinable call")


PURE_CALL = re.compile(r"^safe_\w+$")
ASSIGN = {"=", "+=", "-=", "*=", "/=", "%=", "&=", "|=", "^=", "<<=", ">>="}


def effects(prog, s):
    """(names written, names read, touches memory, calls) of a simple
    statement.  Memory is anything reached through a pointer, an index or
    an address: what a name-level comparison cannot see."""
    toks, w, mem, call = prog.toks, set(), False, False
    for k in range(s.a, s.b):
        t = toks[k]
        prv = toks[k - 1] if k > s.a else None
        if t.kind == "id" and toks[k + 1].text == "(" and t.text not in KEYWORDS \
                and not PURE_CALL.match(t.text):
            call = True
        if t.text in ("->", "[", "&") or t.text == "*" and (
                prv is None or prv.kind == "punct" and prv.text not in (")", "]")):
            mem = True
        if t.text in ASSIGN and prv is not None:
            # the object stored: a plain name or a member chain on one
            j = k - 1
            while j - 2 >= s.a and toks[j - 1].text == "." and toks[j].kind == "id":
                j -= 2
            if toks[j].kind == "id" and (j == s.a or toks[j - 1].text not in (".", "->", "*")):
                w.add(toks[j].text)
            else:
                mem = True
        if t.text in ("++", "--"):
            for n in (prv, toks[k + 1]):
                if n is not None and n.kind == "id" and n.text not in KEYWORDS:
                    w.add(n.text)
                    break
            else:
                mem = True
    r = {toks[k].text for k in prog.ids(s.a, s.b)}
    return w, r, mem, call


def mut_reorder(text, rng):
    """Two adjacent independent expression statements swapped."""
    prog = Program(text)
    cands = []
    blocks = [s for s, _, _ in prog.walk() if s.kind == "block"] + \
        [b for n, (_, _, _, b) in prog.functions.items() if not RUNTIME.match(n)]
    for s in blocks:
        for x, y in zip(s.subs, s.subs[1:]):
            if x.kind != "expr" or y.kind != "expr":
                continue
            wx, rx, mx, cx = effects(prog, x)
            wy, ry, my, cy = effects(prog, y)
            if cx or cy or wx & ry or wy & rx or wx & wy:
                continue
            if (mx and (wy or my)) or (my and (wx or mx)):
                continue
            if not (wx or wy):
                continue                  # nothing to reorder
            cands.append((x, y))
    if not cands:
        raise Skip("no independent pair")
    x, y = rng.choice(cands)
    xa, xb = prog.span(x.a, x.b)
    ya, yb = prog.span(y.a, y.b)
    return splice(text, [(xa, xb, text[ya:yb]), (ya, yb, text[xa:xb])]), "reorder"


INT_TYPES = {
    # canonical spelling -> (signed, bits)
    "signed char": (True, 8), "short": (True, 16), "int": (True, 32),
    "long long": (True, 64), "unsigned char": (False, 8),
    "unsigned short": (False, 16), "unsigned int": (False, 32),
    "unsigned long long": (False, 64)}
TYPEDEF_INT = {f"int{n}_t": (True, n) for n in (8, 16, 32, 64)} | \
    {f"uint{n}_t": (False, n) for n in (8, 16, 32, 64)}
INT_WORDS = {"signed", "unsigned", "char", "short", "int", "long"}


def int_type(words):
    """(signed, bits) of a list of type-specifier words, or None."""
    if len(words) == 1 and words[0] in TYPEDEF_INT:
        return TYPEDEF_INT[words[0]]
    c = collections.Counter(words)
    if not words or set(c) - INT_WORDS:
        return None
    if c["char"] and not (c["signed"] or c["unsigned"]):
        return None                       # plain char: signedness is the target's
    signed = not c["unsigned"]
    bits = 8 if c["char"] else 16 if c["short"] else 64 if c["long"] == 2 else 32
    return signed, bits


def mut_retype(text, rng):
    """An integer object declared on its own given another width."""
    prog = Program(text)
    toks = prog.toks
    decls = [s for s, _, _ in prog.walk() if s.kind == "decl"] + \
        [d for d in prog.top if toks[d.a].text != "typedef"]
    quals = {"static", "const", "volatile", "register", "extern"}
    cands = []
    for d in decls:
        k = d.a
        while toks[k].text in quals:
            k += 1
        t0 = k
        if toks[k].text in TYPEDEF_INT:
            k += 1
        else:
            while toks[k].kind == "id" and toks[k].text in INT_WORDS:
                k += 1
        ty = int_type([t.text for t in toks[t0:k]])
        if ty is None or toks[k].text in quals:
            continue
        # each declarator a plain name, initialised or not
        j, ok = k, True
        while True:
            if toks[j].kind != "id" or toks[j + 1].text not in ("=", ",", ";"):
                ok = False
                break
            j += 1
            while toks[j].text not in (",", ";"):
                if toks[j].text in ("(", "[", "{"):
                    j = match_close(toks, j)
                j += 1
            if toks[j].text == ";":
                break
            j += 1
        if ok:
            cands.append((t0, k, ty))
    if not cands:
        raise Skip("no plain integer declaration")
    t0, k, (signed, bits) = rng.choice(cands)
    new = rng.choice([n for n, (s, b) in INT_TYPES.items() if s == signed and b != bits])
    a, b = toks[t0].start, toks[k - 1].end
    return splice(text, [(a, b, new)]), f"retype {text[a:b]} -> {new}"


# --- the host's verdict ----------------------------------------------------

# Warnings that say nothing about whether a program is defined: what a
# mutant may add.  Anything else -- an uninitialised read, a format or
# pointer mismatch, an out-of-range constant, an array bound -- refuses it.
HARMLESS = re.compile(
    r"-W(unused[-\w]*|sign-compare|parentheses|missing-braces|type-limits|"
    r"missing-field-initializers|pointer-sign|compare-distinct-pointer-types|"
    r"empty-body|implicit-fallthrough|misleading-indentation|bool-compare|"
    r"int-in-bool-context|logical-not-parentheses|tautological[-\w]*|"
    r"self-assign[-\w]*|comment|constant-logical-operand|"
    r"constant-conversion|shift-op-parentheses|bitwise-op-parentheses|"
    r"logical-op-parentheses|unused-value|unreachable-code[-\w]*|"
    r"dangling-else|extra-semi[-\w]*|parentheses-equality)(=\d*)?\]")
WARN = re.compile(r"(?:warning|error): (.*?)(?: \[(-W[^\]]+)\])?$", re.M)


def risky(cc, text, wd):
    """Counter of the diagnostics `cc` gives that are not harmless."""
    c = wd / "d.c"
    c.write_text(text)
    flags = ["-m32", "-std=c99", "-pedantic-errors", "-Wall", "-Wextra",
             "-Werror=vla", *new_csmith.POINTER_WARNINGS,
             "-Wno-strict-prototypes", "-Wno-deprecated-non-prototype"]
    if cc == "gcc":
        flags += ["-O2", "-c", "-o", os.devnull]
    else:
        flags += ["-fsyntax-only", "-Wconditional-uninitialized"]
    p = subprocess.run([cc, *flags, str(c)], capture_output=True, text=True,
                       timeout=120)
    out = collections.Counter()
    for m in WARN.finditer(p.stderr):
        tag = f"[{m.group(2)}]" if m.group(2) else ""
        if tag and HARMLESS.search(tag):
            continue
        out[(m.group(1), tag)] += 1
    if p.returncode != 0 and not out:
        out[("does not compile", "")] += 1
    return out


IMPLICIT = re.compile(r":(\d+):\d+: runtime error: (implicit conversion[^\n]*)")


def conversions(text, wd):
    """The implicit conversions that change a value, as clang's sanitizer
    sees them on one run: a set of (line, message)."""
    c, w, exe = wd / "ic.c", wd / "icw.c", wd / "ic"
    c.write_text(text)
    w.write_text('#include <stdio.h>\nextern int test_main(void);\n'
                 'int main(void){printf("got %x\\n",test_main());return 0;}\n')
    p = subprocess.run(["clang", "-m32", "-std=c99", "-w", "-O0",
                        *new_csmith.OWN_LIBC, "-fsanitize=implicit-conversion",
                        "-o", str(exe),
                        str(c), str(w), "-lm"], capture_output=True, text=True,
                       timeout=120)
    if p.returncode:
        return None
    try:
        r = subprocess.run([str(exe)], capture_output=True, text=True, timeout=10,
                           env={**os.environ, "UBSAN_OPTIONS":
                                "print_stacktrace=0:halt_on_error=0"})
    except subprocess.TimeoutExpired:
        return None
    return {(m.group(1), m.group(2)) for m in IMPLICIT.finditer(r.stderr)}


def shadowed(text):
    """Names some declaration shadows: what code moved between scopes must
    not mention, lest it bind to another object."""
    with tempfile.TemporaryDirectory(prefix="mut_sh_") as td:
        c = Path(td) / "s.c"
        c.write_text(text)
        p = subprocess.run(["gcc", "-m32", "-std=c99", "-fsyntax-only", "-Wshadow",
                            str(c)], capture_output=True, text=True, timeout=120)
    return set(re.findall(r"declaration of .(\w+). shadows", p.stderr))


HOST_WRAP = Path(__file__).resolve().parent / "host_wrap.c"


def host_eval(text):
    """What gcc and clang, -m32 under UBSan, make `text` return, through
    the host lanes' harness (so exit() and abort() count as on the
    board); raises new_csmith.UBDetected when they disagree, a sanitizer
    speaks, or either fails."""
    flags = ["-m32", "-msse2", "-mfpmath=sse", "-std=c99", "-pedantic-errors",
             *new_csmith.POINTER_WARNINGS, "-Wno-strict-prototypes",
             "-Wno-deprecated-non-prototype", *new_csmith.OWN_LIBC, "-O0",
             "-fsanitize=undefined",
             "-fno-sanitize-recover=undefined"]
    got = {}
    with tempfile.TemporaryDirectory(prefix="mut_host_") as td:
        c = Path(td) / "case.c"
        c.write_text(text)
        for cc in ("gcc", "clang"):
            exe = Path(td) / cc
            cp, over = new_csmith.run_cpu(
                [cc, *flags, "-o", str(exe), str(c), str(HOST_WRAP), "-lm"],
                new_csmith.COMPILE_CPU_LIMIT, capture_output=True, text=True)
            if over or cp.returncode:
                raise new_csmith.UBDetected(f"{cc} does not build it")
            cp, over = new_csmith.run_cpu(
                [str(exe)], new_csmith.HOST_RUN_TIMEOUT, capture_output=True,
                text=True, errors="replace")
            both = cp.stdout + cp.stderr
            if over:
                raise new_csmith.UBDetected(f"{cc} build ran too long")
            m = re.search(r"runtime error: [^\n]+", both)
            if m:
                raise new_csmith.UBDetected(f"{cc} UBSan: {m.group(0)}")
            m = re.search(r"got ([0-9a-f]+)\n\Z", cp.stdout)
            if not m:
                raise new_csmith.UBDetected(f"{cc} build gave no answer (rc {cp.returncode})")
            got[cc] = int(m.group(1), 16)
    if got["gcc"] != got["clang"]:
        raise new_csmith.UBDetected(f"gcc 0x{got['gcc']:x}, clang 0x{got['clang']:x}")
    return got["gcc"]


def check(parent, mutant, expect, retyped):
    """None when `mutant` is a defined program with the parent's answer on
    the host, else why not."""
    with tempfile.TemporaryDirectory(prefix="mut_chk_") as td:
        wd = Path(td)
        for cc in ("gcc", "clang"):
            new = risky(cc, mutant, wd) - risky(cc, parent, wd)
            if new:
                (msg, tag), _ = next(iter(new.items()))
                return f"{cc} {tag or 'error'}: {msg}"[:160]
        try:
            got = host_eval(mutant)
        except new_csmith.UBDetected as e:
            return str(e)[:160]
        if got != expect:
            return f"host answer 0x{got:x} != parent 0x{expect:x}"
        if retyped:
            before, after = conversions(parent, wd), conversions(mutant, wd)
            if before is None or after is None:
                return "implicit-conversion run failed"
            if after - before:
                line, msg = sorted(after - before)[0]
                return f"value changed on conversion, line {line}: {msg}"[:160]
        try:
            st = new_csmith.stack_need(mutant)
        except new_csmith.UBDetected as e:
            return str(e)[:160]
        if st > new_csmith.STACK_BYTES:
            return f"needs {st} bytes of stack"
    return None


# --- self-test -------------------------------------------------------------

SAMPLE = """\
static int g_1 = 7;
static volatile int g_2 = 3;
static int g_3[4] = {1, 2, 3, 4};

static int add(int a, int b)
{
   if (a > b)
      return a + b;
   return a - b + 1;
}

static void bump(void)
{
   g_1 += 2;
}

int test_main(void)
{
   int x = g_2 * 100;
   unsigned int y = 5U;
   int z, w = 1;
   g_3[1] = 9;
   y = y * 3U;
   w = w + 2;
   z = add(x, 4);
   bump();
   { g_1 = g_1 * 2; }
   return (int)(x + y + z + w + g_1 + g_3[1]);
}
"""


def selftest():
    """Every mutation applies to SAMPLE and keeps its answer; the checks
    refuse a value-changing narrowing and an uninitialised read."""
    import random
    want = host_eval(SAMPLE)
    for kind in ("volatile", "outline", "inline", "reorder", "retype"):
        f = globals()[f"mut_{kind}"]
        for seed in range(8):
            rng = random.Random(seed)
            new, what = f(SAMPLE, rng, set()) if kind in ("outline", "inline") else f(SAMPLE, rng)
            why = check(SAMPLE, new, want, kind == "retype")
            if kind != "retype":
                assert why is None, f"{what}: {why}\n{new}"
            print(f"{kind:9} {what}: {why or 'kept'}")
    narrow = SAMPLE.replace("int x = g_2", "signed char x = g_2")
    assert check(SAMPLE, narrow, want, True), "a value-changing narrowing passed"
    uninit = SAMPLE.replace("   z = add(x, 4);\n", "")
    assert check(SAMPLE, uninit, want, False), "an uninitialised read passed"
    # The host runs a case's own definition of a library function, so a
    # mutant that breaks it is refused, not passed on gcc's floorf.
    own = ("#include <math.h>\n"
           "float floorf(float x) { return x; }\n"
           "int test_main(void) { return floorf(2.5f) == 2.0f ? 0x55 : 0xaa; }\n")
    assert host_eval(own) == 0xaa, "the host ran its own floorf, not the case's"
    print("mutate: self-test passed")


if __name__ == "__main__":
    selftest()
