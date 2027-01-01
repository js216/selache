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
UBSan (clang's with ASan too), all print the parent's answer
with the stack and the heap poisoned with other bytes and strcmp's and
the classifiers' results of other magnitudes in each run (host_eval,
host_screen.c), neither compiler finds a diagnostic the parent did not
have beyond the harmless kinds, a retyped object never changes value on
conversion (clang's implicit-conversion sanitizer) nor is one a
sign-only result feeds (SIGN_ONLY), and the stack still fits the
board's.  Uninitialised reads, which no sanitizer on this host sees, are
kept out by construction as well: no mutation removes an assignment or
moves a read before the write it reads.
"""

import collections
import os
import re
import subprocess
import tempfile
from pathlib import Path

import new_csmith
import scratch

scratch.private_tmpdir()

# --- lexer -----------------------------------------------------------------

TOKEN = re.compile(r"""
    (?P<ws>\s+)
  | (?P<com>/\*.*?\*/|//[^\n]*)
  | (?P<num>\.?[0-9](?:[eEpP][+-]|[0-9a-zA-Z_.])*)
  | (?P<id>(?:[^\W\d]|\\u[0-9a-fA-F]{4}|\\U[0-9a-fA-F]{8})
            (?:\w|\\u[0-9a-fA-F]{4}|\\U[0-9a-fA-F]{8})*)
  | (?P<str>"(?:\\.|[^"\\\n])*")
  | (?P<chr>'(?:\\.|[^'\\\n])+')
  | (?P<punct>\.\.\.|<<=|>>=|->|\+\+|--|<<|>>|<=|>=|==|!=|&&|\|\||[-+*/%&|^!=<>]=|[][(){}.,;:?~!+\-*/%&|^=<>\#])
  | (?P<other>\S)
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
        if kind == "other" and m.group() == "\\":
            # a line splice outside a directive joins what this would read
            # as two tokens (`25\<newline>.6`)
            raise ValueError(f"line splice at {text[i:i + 20]!r}")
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
    if toks[i].text not in pairs:
        raise ValueError(f"no bracket at {toks[i].text!r}")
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
        self.adjusted = set()        # typedefs of array and function types
        self.functions = {}          # name -> (hdr, lparen, rparen, body Stmt)
        self.knr = set()             # functions defined with an identifier list
        self.locals, self.above = {}, {}     # fn_locals, globals_above memos
        self.top = []                # top-level declarations, Stmt 'decl'
        # function-like macros: an invocation may paste or stringize its
        # arguments, and one at file scope may define whole functions
        self.macros = {m.group(1) for t in self.toks if t.kind == "pp"
                       for m in [re.match(r"#\s*define\s+(\w+)\(", t.text)] if m}
        self.pp_fns = set()          # functions with a directive in the body
        # an object-like macro that spells a type (`#define T long long`)
        # names one as a typedef does
        for t in self.toks:
            m = t.kind == "pp" and re.match(r"#\s*define\s+(\w+)[ \t]+(.*)$", t.text, re.S)
            if m and m.group(2).split() and all(
                    w in TYPE_WORDS or w in self.typedefs or w == "*"
                    for w in m.group(2).replace("*", " * ").split()):
                self.typedefs.add(m.group(1))
        self._top()

    # top level: declarations and function definitions
    def _top(self):
        toks, i, n = self.toks, 0, len(self.toks)
        while i < n:
            if toks[i].kind == "pp":
                i += 1
                continue
            if self._macro_call(i):
                i = match_close(toks, i + 1) + 1
                if i < n and toks[i].text == ";":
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
                if t.text == ";" and self._knr_header(start, j):
                    # `T f(a, b) T a, b; {`: an old-style definition, whose
                    # parameter declarations end in `;` before the body
                    lp, rp = self._knr_header(start, j)
                    k = j
                    while toks[k].text != "{":
                        if toks[k].text in ("(", "["):
                            k = match_close(toks, k)
                        k += 1
                    name = toks[lp - 1].text
                    body = self._block(k, name)
                    self.functions[name] = (start, lp, rp, body)
                    self.knr.add(name)
                    j = body.b
                    break
                if t.text == ";":
                    self.top.append(Stmt("decl", start, j + 1))
                    self._typedef(start, j)
                    j += 1
                    break
                j += 1
            if j == i:
                j += 1
            i = j

    def _macro_call(self, i):
        """True when token `i` invokes a function-like macro."""
        return self.toks[i].text in self.macros and i + 1 < len(self.toks) \
            and self.toks[i + 1].text == "("

    def _knr_header(self, start, semi):
        """(lparen, rparen) when tokens [start, semi] begin an old-style
        function definition: `name ( identifiers )` followed by the first
        of its parameters' declarations, else None."""
        toks, k = self.toks, start
        while k < semi:
            if toks[k].text == "(":
                rp = match_close(toks, k)
                inner = toks[k + 1:rp]
                if k > start and toks[k - 1].kind == "id" and inner and \
                        rp + 1 < semi and all(
                        (t.kind == "id" and t.text not in KEYWORDS
                         and t.text not in self.typedefs) if q % 2 == 0
                        else t.text == "," for q, t in enumerate(inner)) and \
                        len(inner) % 2 == 1 and (
                        toks[rp + 1].text in TYPE_WORDS or
                        toks[rp + 1].text in self.typedefs):
                    return k, rp
                k = rp + 1
                continue
            if toks[k].text in ("[", "{"):
                k = match_close(toks, k)
            k += 1
        return None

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
        if t.kind == "pp":
            # what a directive in a body means, this does not see: nothing
            # in the function is touched, nor is it inlined
            self.pp_fns.add(fn)
            return Stmt("pp", i, i + 1, (), fn)
        if self._macro_call(i):
            rp = match_close(toks, i + 1)
            if rp + 1 < len(toks) and (toks[rp + 1].kind != "punct" or
                                       toks[rp + 1].text in ("{", "}")):
                # a statement of the macro's own, no `;` after it
                return Stmt("macro", i, rp + 1, (), fn)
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
            elif toks[j].kind == "pp":
                self.pp_fns.add(fn)
            j += 1
        # A block's own typedef names a type in what follows it (a superset:
        # its scope is not tracked).
        self._typedef(i, j)
        return Stmt(self._simple_kind(i), i, j + 1, (), fn)

    def _typedef(self, start, semi):
        """Take the name a typedef among tokens [start, semi) declares: its
        last identifier outside a member list, a bound and a parameter
        list (`typedef int (*fn)(int);` declares fn, not int)."""
        toks = self.toks
        if not any(toks[k].text == "typedef" for k in range(start, semi)):
            return                       # (`int typedef T;` is one too)
        name, at, k = None, None, start
        while k < semi:
            t = toks[k]
            if t.text in ("[", "(") and at == k - 1:
                # an array or function type: a parameter of it is a
                # pointer, a local of it no copy of an argument
                self.adjusted.add(name)
            if t.text in ("[", "{") or (t.text == "(" and (
                    toks[k - 1].text in (")", "]") or
                    (toks[k - 1].kind == "id" and toks[k - 1].text not in KEYWORDS))):
                k = match_close(toks, k) + 1
                continue
            if t.text == "," and name:   # `typedef int A[2], B[3];`
                self.typedefs.add(name)
            if t.kind == "id" and t.text not in KEYWORDS and t.text not in self.typedefs \
                    and k > start \
                    and toks[k - 1].text not in ("struct", "union", "enum"):
                name, at = t.text, k
            k += 1
        if name:
            self.typedefs.add(name)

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
        # Two names in a row start no expression: the first is a type
        # from a header (`div_t d = div(7, 2);`).
        nxt = self.toks[i + 1] if i + 1 < len(self.toks) else None
        if w.kind == "id" and w.text not in KEYWORDS and nxt is not None \
                and nxt.kind == "id" and nxt.text not in KEYWORDS:
            self.typedefs.add(w.text)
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
            if RUNTIME.match(name) or name in self.pp_fns:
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


class MutatorBug(Exception):
    """A mutation made what it must never make."""


def fresh(text, stem):
    """A name not yet in `text`."""
    k = 0
    while re.search(rf"\b{stem}{k}\b", text):
        k += 1
    return f"{stem}{k}"


ABOVE_DECL = re.compile(r"#\s*pragma\b|//|/\*.*\*/$")


def fn_header_start(prog, fn):
    """Text offset where function `fn`'s definition starts, above the
    `#pragma` lines (and the blank and comment lines among them) that
    precede it: a pragma such as `section` applies to the next
    declaration, so text put between it and the function would take it
    instead."""
    at = prog.toks[prog.functions[fn][0]].start
    at = prog.text.rfind("\n", 0, at) + 1
    while at > 0:
        prev = prog.text.rfind("\n", 0, at - 1) + 1
        line = prog.text[prev:at].strip()
        if line and not ABOVE_DECL.match(line):
            break
        at = prev
    # Back down past the blank lines above the first pragma.
    while at < len(prog.text) and prog.text[at] == "\n":
        at += 1
    return at


SECTION_PRAGMA = re.compile(r"^[ \t]*#\s*pragma\s+section\b.*$", re.M)


def pragma_bindings(text):
    """Each `#pragma section` with the name it places: the one the next
    declaration declares (a function's or an object's), as a count of
    (pragma, name)."""
    from collections import Counter
    out = Counter()
    for m in SECTION_PRAGMA.finditer(text):
        rest = text[m.end():]
        # past blank lines, comments and the other pragmas, as the
        # compiler sees it
        while True:
            s = rest.lstrip()
            if s.startswith("//"):
                rest = s[s.find("\n"):] if "\n" in s else ""
            elif s.startswith("/*"):
                rest = s[s.find("*/") + 2:]
            elif s.startswith("#"):
                rest = s[s.find("\n"):] if "\n" in s else ""
            else:
                break
        decl = re.match(r"[^(\[=;,{]*", s).group(0)
        ids = re.findall(r"[A-Za-z_]\w*", decl)
        out[(m.group(0).strip(), ids[-1] if ids else "")] += 1
    return out


def placement_moved(parent, mutant):
    """None when every `#pragma section` of `mutant` places what it
    placed in `parent` (or was dropped with it), else which one does
    not: text put between a pragma and its declaration takes the
    pragma, and the declaration loses its placement."""
    moved = pragma_bindings(mutant) - pragma_bindings(parent)
    if not moved:
        return None
    (pragma, name), _ = next(iter(moved.items()))
    return f"{pragma} places {name or 'nothing'}"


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


def constant_contexts(prog):
    """Tokens C requires a constant expression of, beyond case labels and
    declarations' array bounds: whatever a struct, union or enum body
    holds (bit-field widths, enumerator values, member array bounds) and
    an `__attribute__`'s arguments; and a function-like macro's arguments,
    which it may paste or stringize."""
    toks, out = prog.toks, set()
    for k, t in enumerate(toks):
        if t.text == "{" and (toks[k - 1].text in ("struct", "union", "enum") or
                              k > 1 and toks[k - 1].kind == "id" and
                              toks[k - 2].text in ("struct", "union", "enum")):
            out |= set(range(k, match_close(toks, k)))
        elif prog._macro_call(k):
            # a macro may paste or stringize a literal argument
            out |= set(range(k, match_close(toks, k + 1)))
        elif t.text in ("__attribute__", "__attribute", "_Alignas",
                        "__alignof__", "_Static_assert") and \
                k + 1 < len(toks) and toks[k + 1].text == "(":
            out |= set(range(k, match_close(toks, k + 1)))
    return out


def literal_value(lit):
    """The value of integer constant `lit`."""
    digits = INT_SUFFIX.match(lit).group(1)
    return int(digits, 16) if digits[:2] in ("0x", "0X") else \
        int(digits, 8) if digits.startswith("0") and len(digits) > 1 else int(digits)


def mut_volatile(text, rng):
    """One constant in a function body read from a volatile object."""
    prog = Program(text)
    owner = body_tokens(prog)
    fixed = constant_contexts(prog)
    cands = []
    for k, s in owner.items():
        t = prog.toks[k]
        if t.kind != "num" or s.kind in ("case",):
            continue
        # case labels are constant expressions; so is a `static` local's
        # initialiser, an array bound, a bit-field's width, an enumerator's
        # value and an attribute's argument
        if prog.toks[s.a].text in ("case", "default") or k in fixed:
            continue
        if s.kind == "decl" and ("static" in {prog.toks[q].text for q in range(s.a, s.b)}
                                 or sum({"[": 1, "]": -1}.get(prog.toks[q].text, 0)
                                        for q in range(s.a, k))):
            continue
        # a 0 may be a null pointer constant, which a volatile int is not:
        # `p == 0`, `c ? p : 0` and `f(0)` would compare or convert an int
        if INT_SUFFIX.match(t.text) and literal_value(t.text) == 0:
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


def declarators(prog, a, b):
    """The names a declaration in tokens [a, b) declares: each
    declarator's identifier, not the names its initialisers, array bounds,
    parameter lists or struct bodies mention.  Enumerators count (an enum
    body declares them in the enclosing scope)."""
    toks, out = prog.toks, set()
    k = a
    while k < b:
        t = toks[k]
        if t.text == "=":                 # an initialiser: to the next `,`
            k += 1
            while k < b and toks[k].text not in (",", ";"):
                if toks[k].text in ("(", "[", "{"):
                    k = match_close(toks, k)
                k += 1
            continue
        if t.text == "[":
            k = match_close(toks, k) + 1
            continue
        if t.text == "{":                 # a struct, union or enum body
            e = match_close(toks, k)
            j = k - 1
            if toks[j].kind == "id" and toks[j].text != "enum":
                j -= 1
            if toks[j].text == "enum":
                out |= enumerators(prog, k, e)
            k = e + 1
            continue
        if t.text == "(":
            prv = toks[k - 1] if k > a else None
            # a parameter list follows a declarator's name or its `)`, an
            # attribute's arguments its keyword; a declarator's grouping
            # parenthesis follows a type, a `*` or another one
            if prv is not None and (prv.text == ")" or prv.kind == "id" and
                                    prv.text not in TYPE_WORDS and
                                    prv.text not in prog.typedefs and
                                    toks[k - 2].text not in ("struct", "union",
                                                             "enum")):
                k = match_close(toks, k) + 1
                continue
            k += 1
            continue
        if t.kind == "id" and t.text not in KEYWORDS and \
                t.text not in prog.typedefs and \
                not (k > a and toks[k - 1].text in ("struct", "union", "enum",
                                                      ".", "->")):
            out.add(t.text)
        k += 1
    return out


def enumerators(prog, lb, rb):
    """The enumerators of the enum body between braces `lb` and `rb`."""
    toks, out, k = prog.toks, set(), lb + 1
    while k < rb:
        if toks[k].kind == "id":
            out.add(toks[k].text)
        while k < rb and toks[k].text != ",":
            if toks[k].text in ("(", "[", "{"):
                k = match_close(toks, k)
            k += 1
        k += 1
    return out


def for_decl(prog, s):
    """(a, b) of the declaration a `for` statement opens with, or None."""
    toks = prog.toks
    if s.kind != "for" or prog._simple_kind(s.a + 2) != "decl":
        return None
    k = s.a + 2
    while toks[k].text != ";":
        if toks[k].text in ("(", "[", "{"):
            k = match_close(toks, k)
        k += 1
    return s.a + 2, k


def declared_in(prog, stmt):
    """Names the declarations in statement `stmt` declare, those that
    open a `for` included."""
    out = set()
    for s, _, _ in walk_from(stmt):
        if s.kind == "decl":
            out |= declarators(prog, s.a, s.b)
        elif for_decl(prog, s):
            out |= declarators(prog, *for_decl(prog, s))
    return out


def fn_locals(prog, fn):
    """Every name `fn` declares: its parameters (every name its parameter
    list or old-style parameter declarations mention) and its locals."""
    if fn not in prog.locals:
        hdr, lp, rp, body = prog.functions[fn]
        prog.locals[fn] = {prog.toks[k].text for k in prog.ids(lp, body.a)} | \
            declared_in(prog, body)
    return prog.locals[fn]


def globals_above(prog, fn):
    """prog_globals above function `fn`'s definition."""
    if fn not in prog.above:
        prog.above[fn] = prog_globals(prog, prog.functions[fn][0])
    return prog.above[fn]


def walk_from(s):
    """`s` and every statement inside it, as Program.walk's triples."""
    out = [(s, None, None)]
    for c in s.subs:
        out += walk_from(c)
    return out


def escapes(prog, s):
    """True when statement `s` holds a jump that leaves it or a label a
    jump elsewhere may reach: moved into a function of its own, the
    `break`, `continue`, `return`, `goto` or label would have nowhere to
    go, or would go somewhere else."""
    def go(t, loop, switch):
        if t.kind == "label" or t.kind == "case" and not switch:
            return True
        if t.kind == "jump":
            w = prog.toks[t.a].text
            return w in ("return", "goto") or \
                (w == "break" and not (loop or switch)) or \
                (w == "continue" and not loop)
        if t.kind in ("for", "while", "do"):
            loop = True
        elif t.kind == "switch":
            switch = True
        return any(go(c, loop, switch) for c in t.subs)
    return go(s, False, False)


def mut_outline(text, rng, shadow):
    """A statement touching only file-scope names moved into a function."""
    prog = Program(text)
    cands = []
    for s, owner, _ in prog.walk():
        if s.kind in ("decl", "jump", "empty", "label", "case", "pp", "macro") or \
                escapes(prog, s):
            continue
        names = {prog.toks[k].text for k in prog.ids(s.a, s.b)}
        if not names or names & shadow:
            continue
        # what the statement does not declare itself must be a file-scope
        # name the new function, put above this one, sees: declared before
        # it, and declared nowhere in this function (a local that shadows
        # nothing, or a parameter, is no file-scope name at all)
        outer = names - declared_in(prog, s)
        if outer & fn_locals(prog, s.fn) or not outer <= globals_above(prog, s.fn):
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


def prog_globals(prog, before=None):
    """Names of the file-scope objects, functions and enumerators declared
    above token `before` (everywhere when None)."""
    end = len(prog.toks) if before is None else before
    names = {n for n, (hdr, _, _, _) in prog.functions.items() if hdr < end}
    for d in prog.top:
        if d.a >= end:
            continue
        if prog.toks[d.a].text == "typedef":
            # a typedef declares no object, but its enum body enumerators
            for k in range(d.a, d.b):
                if prog.toks[k].text == "{" and prog.toks[k - 1].text == "enum" or \
                        prog.toks[k].text == "{" and k > 1 and \
                        prog.toks[k - 2].text == "enum":
                    names |= enumerators(prog, k, match_close(prog.toks, k))
            continue
        names |= declarators(prog, d.a, d.b)
    return names


def params_of(prog, fn):
    """(tokens, name token) of each parameter of `fn`, or None when one is
    not a plain `TYPE name` this can copy into a local."""
    _, lp, rp, _ = prog.functions[fn]
    toks = prog.toks
    if rp == lp + 1 or fn in prog.knr:
        return None                       # unprototyped
    if rp == lp + 2 and toks[lp + 1].text == "void":
        return []
    out, k = [], lp + 1
    while k < rp:
        j = k
        while j < rp and toks[j].text != ",":
            if toks[j].text in ("(", "[") or toks[j].text in prog.adjusted:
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
             and not (k and toks[k - 1].text in (".", "->", "struct", "union",
                                                 "enum"))]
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
        if callee == s.fn or RUNTIME.match(callee) or callee in prog.pp_fns or (lhs is not None and ret_type(prog, callee) == "void"):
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
        # call: no name shadowed, none the caller declares, and each
        # declared above the caller (the callee may come after it)
        if names & (shadow | fn_locals(prog, s.fn)) or \
                "static" in {t.text for t in toks[body.a:body.b]} or \
                not names - fn_locals(prog, callee) <= globals_above(prog, s.fn):
            continue
        # a label the body defines must be new to the caller: inlined
        # twice, or into a caller with a label of that name, it would be
        # defined twice
        hdr, _, _, cbody = prog.functions[s.fn]
        caller_ids = {t.text for t in toks[hdr:cbody.b] if t.kind == "id"}
        if any(c.kind == "label" and toks[c.a].text in caller_ids
               for c, _, _ in walk_from(body)):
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
        [b for n, (_, _, _, b) in prog.functions.items()
         if not RUNTIME.match(n) and n not in prog.pp_fns]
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


# Library calls and macros whose value C99 gives only as a sign or a
# truth (7.21.4, 7.4.1, 7.12.3): an object fed by one keeps its width,
# since a narrower one may keep the host's small magnitudes and wrap the
# board's (strcmpopt_5's sum of strcmp results as a signed char, emi
# seed 3838135120).  host_eval's modes see the calls too, not macros.
SIGN_ONLY = {"strcmp", "strncmp", "memcmp", "strcoll", "isalnum", "isalpha",
             "isblank", "iscntrl", "isdigit", "isgraph", "islower", "isprint",
             "ispunct", "isspace", "isupper", "isxdigit", "signbit", "isinf",
             "isnan", "isfinite", "isnormal"}
ASSIGN = {"=", "+=", "-=", "*=", "/=", "%=", "&=", "|=", "^=", "<<=", ">>="}


def sign_fed(toks):
    """Names of objects assigned a value an expression with a SIGN_ONLY
    call gives, in a declaration's initialiser or an assignment."""
    out = set()
    for k, t in enumerate(toks):
        if t.kind != "id" or k + 1 >= len(toks) or toks[k + 1].text not in ASSIGN:
            continue
        j, depth = k + 2, 0
        while j < len(toks):
            x = toks[j].text
            if x in ("(", "[", "{"):
                depth += 1
            elif x in (")", "]", "}"):
                depth -= 1
                if depth < 0:
                    break
            elif depth == 0 and x in (";", ","):
                break
            if toks[j].kind == "id" and x in SIGN_ONLY:
                out.add(t.text)
                break
            j += 1
    return out


def mut_retype(text, rng):
    """An integer object declared on its own given another width."""
    prog = Program(text)
    toks = prog.toks
    decls = [s for s, _, _ in prog.walk() if s.kind == "decl"] + \
        [d for d in prog.top if toks[d.a].text != "typedef"]
    quals = {"static", "const", "volatile", "register", "extern"}
    addressed = set()
    for k, t in enumerate(toks):
        if t.text == "&":
            q = k + 1
            while toks[q].text == "(":
                q += 1
            if toks[q].kind == "id":
                addressed.add(toks[q].text)
    fed = sign_fed(toks)
    file_decls = collections.Counter()
    for d in prog.top + [s for s, _, _ in prog.walk() if s.kind == "decl"
                         and "extern" in {t.text for t in toks[s.a:s.b]}]:
        if toks[d.a].text != "typedef":
            file_decls.update(declarators(prog, d.a, d.b))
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
        # an object whose address is taken would hand a pointer of another
        # type to whatever holds it; one declared again (an `extern`, a
        # tentative definition) would conflict with its other declaration.
        # A static object's initialiser that names anything is an address
        # (`(int)&a[0]`, `(int)a` of an array), which no narrower integer
        # holds as a constant; so is an automatic one's with a `&`.
        names = declarators(prog, d.a, d.b)
        static = d in prog.top or "static" in {t.text for t in toks[d.a:t0]}
        if static and any(t.kind == "id" and t.text not in KEYWORDS
                          and t.text not in names for t in toks[k:d.b]):
            continue
        if ok and "&" not in {t.text for t in toks[d.a:d.b]} and \
                not names & addressed and not names & fed and \
                "extern" not in {t.text for t in toks[d.a:t0]} and \
                not (d in prog.top and any(file_decls[n] > 1 for n in names)):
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
HOST_SCREEN = Path(__file__).resolve().parent / "host_screen.c"

# The host runs host_eval compares: each compiler's build (clang's with
# ASan too) run twice, with the byte the stack below main and fresh heap
# blocks are filled with and host_screen.c's mode (what strcmp and the
# <ctype.h> classifiers return) set otherwise each time.  Each compiler
# meets two bytes and two modes; a defined program answers the same in
# all four.  An uninitialised read (gcc_pr34099_2's test1 made to return
# the local it never sets over 1, spe seed 3260721545) or a sum of strcmp
# results narrowed to a char (emi seed 3838135120) answers otherwise.
# ASan sees an access just outside an object, which UBSan's bounds check
# sees only for an array indexed where its size is known.
HOST_RUNS = (("gcc", False, ((0x00, 0), (0x5A, 2))),
             ("clang", True, ((0xA5, 1), (0xFF, 0))))


def host_eval(text):
    """What gcc and clang, -m32 under UBSan, make `text` return, through
    the host lanes' harness (so exit() and abort() count as on the
    board), in each of HOST_RUNS; raises new_csmith.UBDetected when the
    runs disagree, a sanitizer speaks, or any fails."""
    flags = ["-m32", "-msse2", "-mfpmath=sse", "-std=c99", "-pedantic-errors",
             *new_csmith.POINTER_WARNINGS, "-Wno-strict-prototypes",
             "-Wno-deprecated-non-prototype", *new_csmith.OWN_LIBC, "-O0",
             "-D__NO_CTYPE", "-DHOST_SCREEN", "-fno-sanitize-recover=undefined"]
    got = {}
    with tempfile.TemporaryDirectory(prefix="mut_host_") as td:
        c = Path(td) / "case.c"
        c.write_text(text)
        for cc, asan, runs in HOST_RUNS:
            what = f"{cc}{' ASan' if asan else ''}"
            exe = Path(td) / cc
            san = "-fsanitize=undefined" + (",address" if asan else "")
            cp, over = new_csmith.run_cpu(
                [cc, *flags, san, "-o", str(exe), str(c), str(HOST_WRAP),
                 str(HOST_SCREEN), "-lm"],
                new_csmith.COMPILE_CPU_LIMIT, capture_output=True, text=True)
            if over:
                raise new_csmith.UBDetected(f"{what} build ran out of CPU time")
            if cp.returncode:
                err = next((l for l in cp.stderr.splitlines() if "error" in l),
                           f"exit {cp.returncode}")
                raise new_csmith.UBDetected(f"{what} does not build it: {err}")
            for poison, mode in runs:
                env = {**os.environ, "HOST_POISON": str(poison), "HOST_MODE": str(mode),
                       "MALLOC_PERTURB_": str(poison ^ 0xFF),
                       # No fake stack: the locals sit where the poison is.
                       "ASAN_OPTIONS": "detect_leaks=0:halt_on_error=1:"
                                       "detect_stack_use_after_return=0:"
                                       f"malloc_fill_byte={poison}:max_malloc_fill_size=1048576"}
                cp, over = new_csmith.run_cpu(
                    [str(exe)], new_csmith.HOST_RUN_TIMEOUT, capture_output=True,
                    text=True, errors="replace", env=env)
                both = cp.stdout + cp.stderr
                if over:
                    raise new_csmith.UBDetected(f"{what} build ran too long")
                m = re.search(r"runtime error: [^\n]+|ERROR: AddressSanitizer: \S+", both)
                if m:
                    raise new_csmith.UBDetected(f"{what}: {m.group(0)}")
                m = re.search(r"got ([0-9a-f]+)\n\Z", cp.stdout)
                if not m:
                    raise new_csmith.UBDetected(f"{what} build gave no answer (rc {cp.returncode})")
                got[(what, poison, mode)] = int(m.group(1), 16)
    if len(set(got.values())) > 1:
        raise new_csmith.UBDetected("answers differ: " + ", ".join(
            f"{w} 0x{v:x} (poison 0x{p:02x}, mode {md})" for (w, p, md), v in got.items()))
    return next(iter(got.values()))


def check(parent, mutant, expect, retyped):
    """None when `mutant` is a defined program with the parent's answer on
    the host, else why not.  A mutant that moves a `#pragma section` onto
    another declaration is a mutator's bug, not a program to pass over:
    MutatorBug, which the lanes log as a GENFAIL."""
    moved = placement_moved(parent, mutant)
    if moved:
        raise MutatorBug(moved)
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


# Programs whose mutants once failed to compile, one trap each.
TRAPS = [
    # `#pragma section` places the next declaration, a comment between
    # them or not: what a mutation adds goes above the pragma
    "#pragma section(\"seg_dmda\")\nstatic volatile int g_d = 3;\n\n"
    "#pragma section(\"seg_l2_swco\")\n// placed code\nstatic int pl(int x)\n"
    "{\n   int y = 5;\n   y += x;\n   return y + g_d;\n}\n\n"
    "#pragma section(\"seg_l2_swco\")\nstatic int pm(int x)\n"
    "{\n   return x * 7 + pl(x);\n}\n"
    "int test_main(void)\n{\n   int r = 2;\n   r += pl(4);\n"
    "   r += pm(1);\n   return r;\n}\n",
    # a prototype's parameter name taken for a file-scope object
    "static int g_1 = 1;\nstatic int f(int p_7);\n"
    "static int f(int p_7)\n{\n   g_1 += p_7;\n   return g_1;\n}\n"
    "int test_main(void)\n{\n   return f(3);\n}\n",
    # a `for` loop's own variable, a parameter of another function
    "static int g_1, v[4] = {1, 2, 3, 4};\nstatic void w(unsigned k) { g_1 += k; }\n"
    "int test_main(void)\n{\n   for (unsigned k = 0; k < 4; k++) {\n"
    "      int a = v[k];\n      if (a > 2)\n         w(k);\n   }\n"
    "   return g_1;\n}\n",
    # a `break`, a `continue` and a label moved away from what they need
    "static int g_1;\nint test_main(void)\n{\n   while (g_1 < 100) {\n"
    "      g_1 += 3;\n      if (g_1 > 50)\n         break;\n"
    "      if (g_1 & 1)\n         continue;\n      g_1++;\n   }\n"
    "   if (g_1)\n      goto out;\n   g_1 = 7;\nout:\n   g_1 += 1;\n"
    "   return g_1;\n}\n",
    # an old-style definition
    "static int kr(a, b)\n     int a, b;\n{\n   return a - b + 2;\n}\n"
    "int test_main(void)\n{\n   return kr(4, 3);\n}\n",
    # null pointer constants
    "static int g_2[2], *g_p;\nstatic int *id(int *p) { return p; }\n"
    "int test_main(void)\n{\n   int *q = g_p == 0 ? g_2 : 0;\n"
    "   if (id(0) != 0)\n      return 1;\n   return q != 0;\n}\n",
    # objects whose address is taken, and one declared twice
    "extern int g_3;\nint g_3 = 4;\nstatic int g_4;\nstatic int *g_q = &g_4;\n"
    "int test_main(void)\n{\n   int a = 2;\n   int *pa = &a;\n"
    "   *g_q = *pa + g_3;\n   return g_4;\n}\n",
    # a bit-field's width, an enumerator's value, an array member's bound
    "static int g_1;\nint test_main(void)\n{\n"
    "   struct s { int k : 3; int m[2]; } t = {1, {2, 3}};\n"
    "   enum e { A = 5, B };\n   g_1 = t.k + t.m[1] + B;\n   return g_1;\n}\n",
    # a file-scope object declared below the function a statement leaves,
    # and a callee that reads one declared below its caller
    "static int g_1 = 1;\nstatic int late(void);\nint test_main(void)\n{\n"
    "   g_1 = late();\n   g_1 += 2;\n   return g_1;\n}\n"
    "static int g_late = 9;\nstatic int late(void)\n{\n   g_late += 1;\n"
    "   return g_late;\n}\n",
    # a callee with a label, inlined twice
    "static int g_1;\nstatic void t(int x)\n{\n   if (x)\n      goto done;\n"
    "   g_1 += 2;\ndone:\n   g_1++;\n}\nint test_main(void)\n{\n"
    "   t(0);\n   t(1);\n   return g_1;\n}\n",
    # mut_fuzz.py insert: a const and an array at file scope (never
    # written), a global and a callee below the function, a `for`
    # loop's own variable, a local jumped past by a switch
    "static const int g_c = 3;\nstatic int g_a[2] = {1, 2};\nstatic int g_1 = 5;\n"
    "static int late(int x);\nint test_main(void)\n{\n   int r = g_c;\n"
    "   for (int k = 0; k < 2; k++)\n      r += g_a[k];\n"
    "   switch (g_1) {\n      int u = 1;\n   case 5:\n      u = 2;\n      r += u;\n"
    "      break;\n   default:\n      r = late(r);\n   }\n   return r + g_1;\n}\n"
    "static int g_late = 2;\nstatic int late(int x) { return x + g_late; }\n",
    # mut_fuzz.py spe: uses that are no rvalues (address, sizeof, index,
    # increment, member, call, assignment), a static local's initialiser
    "struct s { int x; };\nstatic int f(int v) { return v + 1; }\n"
    "int test_main(void)\n{\n   int x = 1, y = 2, a[3] = {0, 1, 2};\n"
    "   struct s t = {4};\n   static int z = 5;\n   int *p = &x;\n"
    "   y += (int)sizeof x + a[x] + t.x + f(y);\n   x++;\n   *p = y;\n"
    "   return x + y + z;\n}\n",
    # mut_fuzz.py rewrite: a dangling else, a labelled and a case
    # statement, a `for` with a declaration, compound and comma
    # expressions, a `while` with `continue`
    "static int g_1 = 1, g_2;\nint test_main(void)\n{\n   int i = 0;\n"
    "   if (g_1)\n      if (g_2)\n         g_1 = 3;\n      else\n         g_1 = 4;\n"
    "   for (int k = 0; k < 3; k++)\n      g_2 += k, g_1 ^= 1;\n"
    "   while (i < 5) {\n      i++;\n      if (i == 2)\n         continue;\n"
    "      g_2 <<= 1;\n   }\n   switch (i) {\n   case 5:\n      g_1 += 2;\n"
    "   again:\n      g_2--;\n      if (g_2 > 40)\n         goto again;\n   }\n"
    "   return g_1 + g_2;\n}\n",
    # typedef names, a block's own too, one of a function pointer, two
    # in one typedef, a macro that spells a type, one from a header:
    # a declaration of one is no statement
    "#include <stdlib.h>\n#define W long long\nstatic int g_1 = 2;\n"
    "typedef int (*F)(int);\ntypedef int A2[2], B3[3];\n"
    "static int inc(int x) { return x + 1; }\nint test_main(void)\n{\n"
    "   F f = inc;\n   W w = 3;\n   g_1 = f(g_1) + (int)w;\n"
    "   div_t d = div(7, 2);\n   A2 a2 = { 1, 2 };\n   B3 b3 = { 3 };\n"
    "   g_1 += d.quot + a2[1] + b3[0];\n"
    "   typedef struct { int y; } T;\n   typedef int A[2];\n"
    "   T e = { 11 };\n   A b = { 1, 2 };\n   g_1 += e.y + b[1];\n"
    "   return g_1;\n}\n",
    # macros that paste names or expand to a statement, and a function
    # with a directive in its body (what the compiler sees this cannot)
    "#define CAT(a, b) a ## b\n#define STOP() do { g_1 = 9; } while (0)\n"
    "static int g_1 = 1, foobar = 2;\nstatic int pp(int c)\n{\n#ifdef NOPE\n"
    "   int nope = c;\n#else\n   int yes = c;\n#endif\n   return yes + g_1;\n}\n"
    "int test_main(void)\n{\n   int foo = 3, bar = 4;\n   if (g_1 > 5)\n"
    "      STOP ();\n   g_1 += CAT(foo, bar) + foo + bar;\n"
    "   return pp(g_1);\n}\n",
    # a parameter of an array typedef's type is a pointer
    "typedef long mat[2][2];\nstatic long g_1;\n"
    "static void t(mat a, mat b)\n{\n   g_1 += a[1][0] + b[0][1];\n}\n"
    "int test_main(void)\n{\n   static mat x = {{1, 2}, {3, 4}};\n"
    "   t(x, x);\n   return (int)g_1;\n}\n",
    # file-scope objects and a function of which the compiler sees one
    "#if defined(NOPE)\nint a;\nstatic int fa(int x) { return x; }\n#else\n"
    "int b = 3;\nstatic int fb(int x) { return x + 1; }\n#endif\n"
    "int test_main(void)\n{\n   int r = 1;\n   r += b;\n   return fb(r);\n}\n",
]


def errors(text):
    """The errors gcc -fsyntax-only finds in `text`, lines left out."""
    with tempfile.TemporaryDirectory(prefix="mut_err_") as td:
        c = Path(td) / "e.c"
        c.write_text(text)
        p = subprocess.run(["gcc", "-m32", "-std=c99", "-fsyntax-only", "-w",
                            str(c)], capture_output=True, text=True, timeout=120)
    return {m.group(1) for m in re.finditer(r"error: (.*)$", p.stderr, re.M)}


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
    for trap in TRAPS:
        assert not errors(trap), f"{errors(trap)}\n{trap}"
        assert host_eval(trap) is not None
        for seed in range(60):
            rng = random.Random(seed)
            # up to three mutations in a row, as the EMI lane makes them
            new, done = trap, []
            for kind in rng.choices(("volatile", "outline", "inline",
                                     "reorder", "retype"), k=rng.randint(1, 3)):
                f = globals()[f"mut_{kind}"]
                try:
                    new, what = f(new, rng, shadowed(new)) \
                        if kind in ("outline", "inline") else f(new, rng)
                except Skip:
                    continue
                done.append(what)
            bad = errors(new)
            assert not bad, f"{done}: {bad}\n{new}"
            moved = placement_moved(trap, new)
            assert not moved, f"{done}: {moved}\n{new}"
        # mut_fuzz.py's kinds, which must keep the answer (spe: gcc's
        # and clang's new one) as well as compile
        import mut_fuzz
        want = host_eval(trap)
        for kind in mut_fuzz.KINDS:
            for seed in range(12):
                try:
                    new, what = mut_fuzz.make(kind, trap, random.Random(seed),
                                              shadowed(trap))
                except mut_fuzz.Skip:    # mutate's, not __main__'s
                    continue
                bad = errors(new)
                assert not bad, f"{what}: {bad}\n{new}"
                got = host_eval(new) if kind == "spe" else want
                why = check(trap, new, got, False)
                assert why is None, f"{what}: {why}\n{new}"
    print("mutate: every mutant of TRAPS compiles")
    # the guard sees a declaration put between a pragma and its function
    placed = TRAPS[0]
    wedged = placed.replace("// placed code\n",
                            "// placed code\nstatic const volatile int mut_v0 = 5;\n")
    assert placement_moved(placed, wedged), "a wedged declaration passed"
    try:
        check(placed, wedged, host_eval(placed), False)
        raise AssertionError("check passed a wedged declaration")
    except MutatorBug:
        pass
    narrow = SAMPLE.replace("int x = g_2", "signed char x = g_2")
    assert check(SAMPLE, narrow, want, True), "a value-changing narrowing passed"
    # an object fed by strcmp keeps its width
    fed = ("#include <string.h>\nstatic int g = 3;\nint test_main(void)\n{\n"
           "   int r = 0;\n   long k = 2;\n   r += strcmp(\"b\", \"a\");\n"
           "   r += g;\n   return r + (int)k;\n}\n")
    for seed in range(16):
        new, what = mut_retype(fed, random.Random(seed))
        assert "   int r = 0;" in new, f"{what}\n{new}"
    uninit = SAMPLE.replace("   z = add(x, 4);\n", "")
    assert check(SAMPLE, uninit, want, False), "an uninitialised read passed"
    # The host runs a case's own definition of a library function, so a
    # mutant that breaks it is refused, not passed on gcc's floorf.
    own = ("#include <math.h>\n"
           "float floorf(float x) { return x; }\n"
           "int test_main(void) { return floorf(2.5f) == 2.0f ? 0x55 : 0xaa; }\n")
    assert host_eval(own) == 0xaa, "the host ran its own floorf, not the case's"
    own = ("int strcmp(const char *a, const char *b) { return *a - *b; }\n"
           "int test_main(void) { return strcmp(\"b\", \"a\"); }\n")
    assert host_eval(own) == 1, "the host ran host_screen.c's strcmp, not the case's"
    # An answer that follows a value C99 leaves open refuses the program:
    # a local never set (gcc_pr34099_2 under spe), the magnitude of a
    # strcmp or memcmp result or of a classifier's truth (strcmpopt_5's
    # sum narrowed to a char under emi), a byte of a fresh heap block.
    for body in ("int x; volatile int one = 1; if (one) return x / one; return 0;",
                 "signed char s = 0; s += strcmp(\"b\", \"a\"); s += strcmp(\"c\", \"a\"); return s > 0;",
                 "return memcmp(\"ab\", \"aa\", 2) == 1;",
                 "return isdigit('7') + isalpha('q');",
                 "unsigned char *p = malloc(4); int r = p[1] == 0; free(p); return r;"):
        prog = ("#include <ctype.h>\n#include <stdlib.h>\n#include <string.h>\n"
                f"int test_main(void) {{ {body} }}\n")
        try:
            got = host_eval(prog)
        except new_csmith.UBDetected as e:
            print(f"refused: {e}"[:150])
            continue
        raise AssertionError(f"host_eval took 0x{got:x} of {body}")
    # What C99 does give keeps its answer.
    assert host_eval("#include <ctype.h>\n#include <string.h>\nint test_main(void) "
                     "{ return (strcmp(\"b\", \"a\") > 0) + (memcmp(\"a\", \"b\", 1) < 0) + "
                     "!!isdigit('7') + !isalpha('7'); }\n") == 4
    print("mutate: self-test passed")


if __name__ == "__main__":
    selftest()
