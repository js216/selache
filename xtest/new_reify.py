#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# new_reify.py --- programs evaluated while they are built, answer known
# Copyright (c) 2026 Jakob Kastelic
"""Write one random C program whose answer the generator already knows.

As Reify does, the program is built while it is being run: an
interpreter of the C99 subset written here, on selcc's types (char 8
bits and signed, short 16, int and long 32, long long 64, two's
complement), runs every function on every state it is called in as its
statements are added.  A statement goes in only when it is defined on
each state it meets (every loop pass, every call): no signed overflow,
division by zero, INT_MIN / -1, shift by the width or more, left shift
of a negative or into overflow, index outside its array, or loop past
the step budget.  Each expression is drawn on the states it will see,
so an operator undefined on one of them is never picked; a statement a
later loop pass breaks is taken out again and another drawn.  Functions
are made where they are first called, run on the arguments of that call
site's states.  Values are of every integer type, in scalars, arrays
and structs of members and bit-fields (int, signed int, unsigned int and
_Bool ones, promoting as C99 6.3.1.1 says), structs also passed by
value.  Implementation-defined behaviour is selcc's (README): conversion
to a narrower signed type wraps, >> keeps the sign, plain int bit-fields
are signed.

test_main folds every global and its own top-level locals into a
checksum; the interpreter's value of it is the case's @expect, so no
host compiler and no board is needed to judge selcc's code.  Side
effects stay where their order is fixed: an expression reads, calls
only functions that write no global, and never assigns; a call that
writes globals is a statement of its own, its result going to a local.

Self-check: a fraction of --report runs ($REIFY_CHECK, default 0.1;
always with --check) also builds the case with gcc and clang under
UBSan (new_csmith.host_eval); any diagnostic or other answer is a
generator bug, and the run prints no report (run.py fuzz: GENFAIL).
--selfcheck N does that for N seeds and stops at the first mismatch.

usage: new_reify.py --report --seed N [--out-dir DIR] [--check]
       new_reify.py --selfcheck N [--seed FIRST]
       new_reify.py --print --seed N
"""

import argparse
import json
import os
import pathlib
import random
import sys

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent

# --- types ---------------------------------------------------------------


class CType:
    """An integer type of selcc's: its name, width, signedness and rank."""

    def __init__(self, name, bits, signed, rank):
        self.name, self.bits, self.signed, self.rank = name, bits, signed, rank
        self.lo = -(1 << (bits - 1)) if signed else 0
        self.hi = (1 << (bits - 1)) - 1 if signed else (1 << bits) - 1
        self.mask = (1 << bits) - 1

    def conv(self, v):
        """C99 6.3.1.2, 6.3.1.3: v converted to this type; to a narrower
        signed type it wraps modulo 2^N, as selcc does."""
        if self.rank == 0:
            return 1 if v else 0
        v &= self.mask
        if self.signed and v >> (self.bits - 1):
            v -= 1 << self.bits
        return v

    def __repr__(self):
        return self.name


BOOL = CType("_Bool", 1, False, 0)
CHAR = CType("char", 8, True, 1)
SCHAR = CType("signed char", 8, True, 1)
UCHAR = CType("unsigned char", 8, False, 1)
SHORT = CType("short", 16, True, 2)
USHORT = CType("unsigned short", 16, False, 2)
INT = CType("int", 32, True, 3)
UINT = CType("unsigned int", 32, False, 3)
LONG = CType("long", 32, True, 4)
ULONG = CType("unsigned long", 32, False, 4)
LLONG = CType("long long", 64, True, 5)
ULLONG = CType("unsigned long long", 64, False, 5)
TYPES = [BOOL, CHAR, SCHAR, UCHAR, SHORT, USHORT, INT, UINT, LONG, ULONG, LLONG, ULLONG]
# How often each type is drawn: int-sized ones most.
TYPE_WEIGHTS = [1, 2, 2, 3, 3, 3, 10, 8, 3, 3, 4, 4]
UNSIGNED_OF = {INT: UINT, LONG: ULONG, LLONG: ULLONG}
SUFFIX = {INT: "", UINT: "u", LONG: "L", ULONG: "uL", LLONG: "LL", ULLONG: "uLL"}


class Field:
    def __init__(self, name, t, width):
        self.name, self.t, self.width = name, t, width


class StructType:
    """A struct of integer members and bit-fields; its value is the list
    of its members' values."""

    def __init__(self, tag, fields):
        self.tag, self.fields = tag, fields
        self.name = f"struct {tag}"

    @staticmethod
    def conv(v):
        return list(v)

    def c(self):
        out = [f"{self.name} {{"]
        for fl in self.fields:
            if fl.width is None:
                out.append(f"   {fl.t.name} {fl.name};")
            else:
                base = "_Bool" if fl.t is BOOL else ("unsigned int" if not fl.t.signed else
                                                    "signed int" if fl.width % 2 else "int")
                out.append(f"   {base} {fl.name} : {fl.width};")
        return out + ["};"]


def bitfield(signed, w):
    """The type of a bit-field of w bits: values and conversion its own;
    below int's width it promotes to int (C99 6.3.1.1)."""
    if w == 32:
        return INT if signed else UINT
    return CType("signed int" if signed else "unsigned int", w, signed, 2)


def promote(t):
    """C99 6.3.1.1: every type below int fits in int."""
    return INT if t.rank < INT.rank else t


def uac(a, b):
    """C99 6.3.1.8: the common type of two operands."""
    a, b = promote(a), promote(b)
    if a is b:
        return a
    if a.signed == b.signed:
        return a if a.rank > b.rank else b
    u, s = (b, a) if a.signed else (a, b)
    if u.rank >= s.rank:
        return u
    if s.bits > u.bits:
        return s
    return UNSIGNED_OF[s]


def lit_text(v, t, rnd=None):
    """A C expression of type t and value v."""
    if t in SUFFIX:
        s = SUFFIX[t]
        if v < 0:
            if v == t.lo:
                return f"(-{t.hi}{s} - 1{s})"
            return f"(-{-v}{s})"
        if rnd is not None and v > 9 and rnd.random() < 0.3:
            return f"0x{v:x}{s}"
        return f"{v}{s}"
    return f"(({t.name}){lit_text(v, INT)})"


def interesting(t, rnd):
    """A value of type t, from the edges more often than not."""
    r = rnd.random()
    if r < 0.35:
        return t.conv(rnd.choice([0, 1, 2, 3, 5, 7, 10, 16, 31, 100, 255]))
    if r < 0.5 and t.signed:
        return -rnd.choice([1, 2, 3, 8, 100])
    if r < 0.65:
        return rnd.choice([t.lo, t.hi, t.hi - 1, t.lo + 1, t.hi >> 1, (t.hi >> 1) + 1])
    if r < 0.8:
        k = rnd.randrange(t.bits) if t.bits > 1 else 0
        return t.conv(rnd.choice([1 << k, (1 << k) - 1, (1 << k) + 1, -(1 << k)]))
    return rnd.randint(t.lo, t.hi)


# --- the interpreter -------------------------------------------------------


class UB(Exception):
    """The construct is undefined on some state."""


class Limit(Exception):
    """The run took more steps than its budget."""


class Ret(Exception):
    def __init__(self, v):
        self.v = v


class Brk(Exception):
    pass


class Cont(Exception):
    pass


def ctrunc(a, b):
    q = abs(a) // abs(b)
    return q if (a < 0) == (b < 0) else -q


def binop(op, va, ta, vb, tb):
    """C99 6.5.5-6.5.14 for op on va of type ta and vb of type tb: the
    value and its type, or UB."""
    if op in ("<<", ">>"):
        lt = promote(ta)
        if vb < 0 or vb >= lt.bits:
            raise UB(op)
        if op == ">>":
            return va >> vb, lt
        if lt.signed:
            if va < 0:
                raise UB("<< of a negative")
            r = va << vb
            if r > lt.hi:
                raise UB("<< overflow")
            return r, lt
        return lt.conv(va << vb), lt
    if op == "&&":
        return int(bool(va) and bool(vb)), INT
    if op == "||":
        return int(bool(va) or bool(vb)), INT
    ct = uac(ta, tb)
    a, b = ct.conv(va), ct.conv(vb)
    if op in ("==", "!=", "<", "<=", ">", ">="):
        return int({"==": a == b, "!=": a != b, "<": a < b, "<=": a <= b,
                    ">": a > b, ">=": a >= b}[op]), INT
    if op == "+":
        r = a + b
    elif op == "-":
        r = a - b
    elif op == "*":
        r = a * b
    elif op in ("/", "%"):
        if b == 0:
            raise UB("division by zero")
        q = ctrunc(a, b)
        if ct.signed and q > ct.hi:
            raise UB("INT_MIN / -1")
        r = q if op == "/" else a - b * q
    elif op == "&":
        r = a & b
    elif op == "|":
        r = a | b
    elif op == "^":
        r = a ^ b
    else:
        raise ValueError(op)
    if ct.signed:
        if r < ct.lo or r > ct.hi:
            raise UB(f"signed {op} overflow")
        return r, ct
    return ct.conv(r), ct


class Machine:
    """One run: the globals, the step count and its budget, the probe."""

    def __init__(self, gen, g, budget):
        self.gen, self.g, self.budget, self.steps = gen, g, budget, 0
        self.probes = None
        self.visits = 0

    def tick(self, n=1):
        self.steps += n
        self.gen.work += n
        if self.steps > self.budget:
            raise Limit()

    def gload(self, name):
        try:
            return self.g[name]
        except KeyError:
            v = self.gen.ginit[name]
            v = list(v) if isinstance(v, list) else v
            self.g[name] = v
            return v

    def call(self, fn, args):
        if fn.memo:
            key = (fn.name, tuple(tuple(a) if isinstance(a, list) else a for a in args))
            hit = self.gen.memo.get(key)
            if hit is not None:
                v, steps = hit
                self.tick(steps)
                if v is UB:
                    raise UB("memo")
                return v
            before = self.steps
            try:
                v = self.body(fn, args)
            except UB:
                self.gen.memo[key] = (UB, self.steps - before)
                raise
            self.gen.memo[key] = (v, self.steps - before)
            return v
        return self.body(fn, args)

    def body(self, fn, args):
        f = {p.name: a for p, a in zip(fn.params, args)}
        self.tick()
        try:
            run(fn.body, self, f)
        except Ret as r:
            return r.v
        return None


def run(block, m, f):
    for s in block:
        s.ex(m, f)


def snap(d):
    return {k: (list(v) if isinstance(v, list) else v) for k, v in d.items()}


# --- expressions -----------------------------------------------------------


class Sym:
    """A variable: its name, type, kind (l local, p parameter, g global,
    o opaque: a volatile global never written), array length or None."""

    def __init__(self, name, t, kind, n=None, ro=False, vol=False, static=True):
        self.name, self.t, self.kind, self.n, self.ro = name, t, kind, n, ro
        self.vol, self.static = vol, static

    @property
    def glob(self):
        return self.kind in "go"


class Lit:
    def __init__(self, v, t, text):
        self.v, self.t, self.text = v, t, text

    def ev(self, m, f):
        return self.v

    def c(self):
        return self.text


class Var:
    def __init__(self, s):
        self.s, self.t = s, s.t

    def ev(self, m, f):
        return m.gload(self.s.name) if self.s.glob else f[self.s.name]

    def c(self):
        return self.s.name


class Index:
    def __init__(self, s, idx):
        self.s, self.idx, self.t = s, idx, s.t

    def where(self, m, f):
        i = self.idx.ev(m, f)
        if i < 0 or i >= self.s.n:
            raise UB("index out of bounds")
        return (m.gload(self.s.name) if self.s.glob else f[self.s.name]), i

    def ev(self, m, f):
        a, i = self.where(m, f)
        return a[i]

    def c(self):
        return f"{self.s.name}[{self.idx.c()}]"


class Member:
    def __init__(self, s, k):
        self.s, self.k = s, k
        self.t = s.t.fields[k].t

    def obj(self, m, f):
        return m.gload(self.s.name) if self.s.glob else f[self.s.name]

    def ev(self, m, f):
        return self.obj(m, f)[self.k]

    def c(self):
        return f"{self.s.name}.{self.s.t.fields[self.k].name}"


def unop(op, v, t):
    pt = promote(t)
    if op == "-":
        r = -v
        if pt.signed and r > pt.hi:
            raise UB("negation overflow")
        return pt.conv(r)
    if op == "~":
        return pt.conv(~v)
    if op == "!":
        return int(v == 0)
    return v


class Unary:
    def __init__(self, op, e):
        self.op, self.e = op, e
        self.t = INT if op == "!" else promote(e.t)

    def ev(self, m, f):
        return unop(self.op, self.e.ev(m, f), self.e.t)

    def c(self):
        return f"({self.op}{self.e.c()})"


class Cast:
    def __init__(self, t, e):
        self.t, self.e = t, e

    def ev(self, m, f):
        return self.t.conv(self.e.ev(m, f))

    def c(self):
        return f"(({self.t.name}){self.e.c()})"


class Bin:
    def __init__(self, op, a, b):
        self.op, self.a, self.b = op, a, b
        self.t = binop(op, 0, a.t, 1, b.t)[1] if op not in ("<<", ">>") else promote(a.t)

    def ev(self, m, f):
        va = self.a.ev(m, f)
        if self.op == "&&" and not va:
            return 0
        if self.op == "||" and va:
            return 1
        return binop(self.op, va, self.a.t, self.b.ev(m, f), self.b.t)[0]

    def c(self):
        return f"({self.a.c()} {self.op} {self.b.c()})"


class Cond:
    def __init__(self, k, a, b):
        self.k, self.a, self.b = k, a, b
        self.t = uac(a.t, b.t)

    def ev(self, m, f):
        return self.t.conv((self.a if self.k.ev(m, f) else self.b).ev(m, f))

    def c(self):
        return f"({self.k.c()} ? {self.a.c()} : {self.b.c()})"


class Call:
    def __init__(self, fn, args):
        self.fn, self.args, self.t = fn, args, fn.ret

    def ev(self, m, f):
        v = m.call(self.fn, [p.t.conv(a.ev(m, f)) for p, a in zip(self.fn.params, self.args)])
        if v is None:
            raise UB("no return value")
        return v

    def c(self):
        return f"{self.fn.name}({', '.join(a.c() for a in self.args)})"


# --- statements ------------------------------------------------------------


class Decl:
    def __init__(self, s, init):
        self.s, self.init = s, init

    def ex(self, m, f):
        m.tick()
        if self.s.n is None:
            f[self.s.name] = self.s.t.conv(self.init.ev(m, f))
        else:
            f[self.s.name] = [x.v for x in self.init]

    def c(self, ind):
        s = self.s
        if s.n is None:
            return [f"{ind}{s.t.name} {s.name} = {self.init.c()};"]
        return [f"{ind}{s.t.name} {s.name}[{s.n}] = {{{', '.join(x.c() for x in self.init)}}};"]


def store(lv, m, f, new_of):
    """lv = new_of(old): the object lv names, read then written."""
    if isinstance(lv, Index):
        a, i = lv.where(m, f)
        a[i] = lv.t.conv(new_of(a[i]))
    elif isinstance(lv, Member):
        o = lv.obj(m, f)
        o[lv.k] = lv.t.conv(new_of(o[lv.k]))
    elif lv.s.glob:
        m.g[lv.s.name] = lv.t.conv(new_of(m.gload(lv.s.name)))
    else:
        f[lv.s.name] = lv.t.conv(new_of(f[lv.s.name]))


class SDecl:
    """A struct object: from a list of member literals or another one."""

    def __init__(self, s, init):
        self.s, self.init = s, init

    def ex(self, m, f):
        m.tick()
        f[self.s.name] = [x.v for x in self.init] if isinstance(self.init, list) else \
            list(self.init.ev(m, f))

    def c(self, ind):
        init = "{" + ", ".join(x.c() for x in self.init) + "}" if isinstance(self.init, list) else self.init.c()
        return [f"{ind}{self.s.t.name} {self.s.name} = {init};"]


class SAssign:
    def __init__(self, lv, e):
        self.lv, self.e = lv, e

    def ex(self, m, f):
        m.tick()
        v = list(self.e.ev(m, f))
        if self.lv.s.glob:
            m.g[self.lv.s.name] = v
        else:
            f[self.lv.s.name] = v

    def c(self, ind):
        return [f"{ind}{self.lv.c()} = {self.e.c()};"]


class Assign:
    def __init__(self, lv, op, e):
        self.lv, self.op, self.e = lv, op, e

    def ex(self, m, f):
        m.tick()
        v = self.e.ev(m, f)
        if self.op == "=":
            store(self.lv, m, f, lambda old: v)
        else:
            store(self.lv, m, f, lambda old: binop(self.op[:-1], old, self.lv.t, v, self.e.t)[0])

    def text(self):
        return f"{self.lv.c()} {self.op} {self.e.c()}"

    def c(self, ind):
        return [f"{ind}{self.text()};"]


class IncDec:
    def __init__(self, lv, op, pre):
        self.lv, self.op, self.pre = lv, op, pre

    def ex(self, m, f):
        m.tick()
        store(self.lv, m, f, lambda old: binop(self.op[0], old, self.lv.t, 1, INT)[0])

    def text(self):
        return f"{self.op}{self.lv.c()}" if self.pre else f"{self.lv.c()}{self.op}"

    def c(self, ind):
        return [f"{ind}{self.text()};"]


class ExprStmt:
    def __init__(self, e):
        self.e = e

    def ex(self, m, f):
        m.tick()
        m.call(self.e.fn, [p.t.conv(a.ev(m, f)) for p, a in zip(self.e.fn.params, self.e.args)])

    def c(self, ind):
        return [f"{ind}{self.e.c()};"]


def block_c(block, ind):
    out = []
    for s in block:
        out += s.c(ind)
    return out


class If:
    def __init__(self, k, th, el):
        self.k, self.th, self.el = k, th, el

    def ex(self, m, f):
        m.tick()
        if self.k.ev(m, f):
            run(self.th, m, f)
        elif self.el is not None:
            run(self.el, m, f)

    def c(self, ind):
        out = [f"{ind}if {paren(self.k.c())} {{", *block_c(self.th, ind + "   ")]
        if self.el is not None:
            out += [f"{ind}}} else {{", *block_c(self.el, ind + "   ")]
        return out + [f"{ind}}}"]


def paren(t):
    return t if t.startswith("(") and t.endswith(")") and balanced(t[1:-1]) else f"({t})"


def balanced(t):
    d = 0
    for ch in t:
        d += ch == "("
        d -= ch == ")"
        if d < 0:
            return False
    return d == 0


class For:
    def __init__(self, iv, init, cond, step, body):
        self.iv, self.init, self.cond, self.step, self.body = iv, init, cond, step, body

    def ex(self, m, f):
        m.tick()
        f[self.iv.name] = self.iv.t.conv(self.init.ev(m, f))
        while True:
            m.tick()
            if not self.cond.ev(m, f):
                return
            try:
                run(self.body, m, f)
            except Brk:
                return
            except Cont:
                pass
            self.step.ex(m, f)

    def c(self, ind):
        return [f"{ind}for ({self.iv.t.name} {self.iv.name} = {self.init.c()}; {self.cond.c()}; "
                f"{self.step.text()}) {{", *block_c(self.body, ind + "   "), f"{ind}}}"]


class DoWhile:
    """do { BODY } while (--C > 0); C a counter of type int set before."""

    def __init__(self, cnt, body):
        self.cnt, self.body = cnt, body

    def ex(self, m, f):
        m.tick()
        while True:
            m.tick()
            try:
                run(self.body, m, f)
            except Brk:
                return
            except Cont:
                pass
            f[self.cnt.name] -= 1
            if f[self.cnt.name] <= 0:
                return

    def c(self, ind):
        return [f"{ind}do {{", *block_c(self.body, ind + "   "),
                f"{ind}}} while (--{self.cnt.name} > 0);"]


class Switch:
    def __init__(self, e, arms):
        self.e, self.arms = e, arms  # [(label value or None, block)]

    def ex(self, m, f):
        m.tick()
        v = self.e.ev(m, f)
        start = next((k for k, (lab, _) in enumerate(self.arms) if lab == v), None)
        if start is None:
            start = next((k for k, (lab, _) in enumerate(self.arms) if lab is None), None)
        if start is None:
            return
        try:
            for _, b in self.arms[start:]:
                run(b, m, f)
        except Brk:
            pass

    def c(self, ind):
        pt = promote(self.e.t)
        out = [f"{ind}switch {paren(self.e.c())} {{"]
        for lab, b in self.arms:
            out.append(f"{ind}{'default' if lab is None else 'case ' + lit_text(lab, pt)}: {{")
            out += block_c(b, ind + "   ")
            out.append(f"{ind}}}")
        return out + [f"{ind}}}"]


class Break:
    def ex(self, m, f):
        raise Brk()

    def c(self, ind):
        return [f"{ind}break;"]


class Continue:
    def ex(self, m, f):
        raise Cont()

    def c(self, ind):
        return [f"{ind}continue;"]


class Return:
    def __init__(self, t, e):
        self.t, self.e = t, e

    def ex(self, m, f):
        m.tick()
        raise Ret(self.t.conv(self.e.ev(m, f)))

    def c(self, ind):
        return [f"{ind}return {self.e.c()};"]


class Block:
    def __init__(self, body):
        self.body = body

    def ex(self, m, f):
        run(self.body, m, f)

    def c(self, ind):
        return [f"{ind}{{", *block_c(self.body, ind + "   "), f"{ind}}}"]


class Probe:
    """Records the states that reach it (up to a cap) and counts them."""

    def ex(self, m, f):
        m.visits += 1
        if m.probes is not None and (len(m.probes) < PROBE_KEEP or m.visits % 16 == 0) \
                and len(m.probes) < PROBE_MAX:
            m.probes.append((snap(f), snap(m.g)))

    def c(self, ind):
        return []


class Func:
    def __init__(self, name, params, ret, static):
        self.name, self.params, self.ret, self.static = name, params, ret, static
        self.body, self.memo, self.done = [], False, False
        self.writes = self.reads = False

    def c(self):
        ps = ", ".join(f"{p.t.name} {p.name}" for p in self.params) or "void"
        return [f"{'static ' if self.static else ''}{self.ret.name} {self.name}({ps})", "{",
                *block_c(self.body, "   "), "}"]


def walk(x):
    """Every node under x (statements, blocks and expressions)."""
    stack = [x]
    while stack:
        n = stack.pop()
        if isinstance(n, list):
            stack.extend(n)
            continue
        if n is None or isinstance(n, (int, str, CType, Sym, StructType)):
            continue
        yield n
        for k, v in vars(n).items():
            if k in ("t", "s", "fn", "iv", "cnt", "ext") or isinstance(v, (int, str)):
                continue
            if k == "arms":
                stack.extend(b for _, b in v)
            elif isinstance(v, (list, tuple)):
                stack.extend(v)
            else:
                stack.append(v)


# --- the generator ---------------------------------------------------------

# States kept per probe (the first ones, then every 16th visit), and the
# most a probe point may be visited in all before its construct is redrawn.
PROBE_KEEP, PROBE_MAX, VISITS_MAX = 24, 48, 400
# Steps a function's run on one of its lanes may take; test_main's run.
LANE_BUDGET, MAIN_BUDGET = 40_000, 250_000
# The most lanes a function is made on (the states of its first call).
LANES_MAX = 12
WORK_MAX = 1_500_000
ASSIGN_OPS = ["=", "=", "=", "+=", "-=", "*=", "/=", "%=", "&=", "|=", "^=", "<<=", ">>="]
BIN_OPS = ["+", "+", "-", "-", "*", "/", "%", "&", "|", "^", "<<", ">>", "==", "!=", "<", "<=",
           ">", ">=", "&&", "||"]


class Reject(Exception):
    """This draw failed; draw another."""


class Ctx:
    """A function being built: its lanes (arguments and globals of each
    state it is called in), the scopes in view, what it may do."""

    def __init__(self, fn, lanes, impure, depth, main=False):
        self.fn, self.lanes, self.impure, self.depth, self.main = fn, lanes, impure, depth, main
        self.scopes = [list(fn.params)]
        self.ck, self.ck_at = None, 0
        self.loops = 0
        self.breakable = []  # "loop" or "switch", innermost last


class Gen:
    def __init__(self, rnd, externs=(), opts=None):
        self.rnd = rnd
        self.opts = opts or {}
        self.n = 0
        self.funcs = []
        self.globals, self.ginit = [], {}
        self.memo = {}
        self.externs = list(externs)
        self.structs = []
        # Interpreter steps spent so far; past WORK_MAX no more calls or
        # loops are drawn, so a program's making stays within seconds.
        self.work = 0
        self.used_externs = set()
        self.extern_asserts = self.opts.get("asserts", 0.0)

    def name(self, p):
        self.n += 1
        return f"rf_{p}{self.n}"

    def type(self):
        return self.rnd.choices(TYPES, TYPE_WEIGHTS)[0]

    # --- runs -------------------------------------------------------------

    def run_lanes(self, ctx, probe=False):
        """Run ctx's function on all its lanes: the states the probe saw
        (with probe), or None if any run is undefined or too long.

        Only the body's last top-level statement can still change (all
        drawing happens in it), so each lane keeps its state after the
        ones before it, and a run starts there."""
        body = ctx.fn.body
        budget = MAIN_BUDGET if ctx.main else LANE_BUDGET
        if ctx.ck is None:
            ctx.ck = [({p.name: a for p, a in zip(ctx.fn.params, args)}, snap(g), 1)
                      for args, g in ctx.lanes]
            ctx.ck_at = 0
        while ctx.ck_at < len(body) - 1:
            st, new = body[ctx.ck_at], []
            for c in ctx.ck:
                if c is not None:
                    m = Machine(self, c[1], budget)
                    m.steps = c[2]
                    try:
                        st.ex(m, c[0])
                        c = (c[0], m.g, m.steps)
                    except Ret:
                        c = None
                new.append(c)
            ctx.ck, ctx.ck_at = new, ctx.ck_at + 1
        states, visits = [], 0
        for c in ctx.ck:
            if c is None:
                continue
            m = Machine(self, snap(c[1]), budget)
            m.steps = c[2]
            if probe:
                m.probes = states
            try:
                run(body[ctx.ck_at:], m, snap(c[0]))
            except Ret:
                pass
            except (UB, Limit):
                return None
            visits += m.visits
        if probe and visits > VISITS_MAX:
            return None
        return states

    def probe(self, ctx, block):
        block.append(Probe())
        try:
            return self.run_lanes(ctx, probe=True)
        finally:
            block.pop()

    def on_states(self, e, states, writes=False):
        """e's value in each state, or Reject; on copies of the globals
        if e writes some."""
        out = []
        for f, g in states:
            m = Machine(self, snap(g) if writes else g, LANE_BUDGET)
            try:
                out.append(e.ev(m, f))
            except (UB, Limit):
                raise Reject()
        return out

    def add(self, ctx, block, make):
        """Append the statement make(states) draws to block, where it must
        hold on every lane; a few draws, then give up.  True if one went
        in."""
        for _ in range(4):
            states = self.probe(ctx, block)
            if not states:
                return False
            try:
                st = make(states)
            except Reject:
                continue
            block.append(st)
            if self.run_lanes(ctx) is not None:
                return st
            block.pop()
        return False

    # --- expressions --------------------------------------------------------

    @staticmethod
    def kind_of(s):
        return "struct" if isinstance(s.t, StructType) else "array" if s.n is not None else "scalar"

    def visible(self, ctx, arrays=False, kind=None):
        kind = kind or ("array" if arrays else "scalar")
        out = [s for sc in ctx.scopes for s in sc if self.kind_of(s) == kind]
        out += [s for s in self.globals if self.kind_of(s) == kind]
        return out

    def lit(self, t):
        v = interesting(t, self.rnd)
        return Lit(v, t, lit_text(v, t, self.rnd))

    def leaf(self, ctx, states):
        r = self.rnd.random()
        if r < 0.55:
            syms = self.visible(ctx)
            if syms:
                e = Var(self.rnd.choice(syms))
                return e, self.on_states(e, states)
        if r < 0.67:
            sts = self.visible(ctx, kind="struct")
            if sts:
                s = self.rnd.choice(sts)
                e = Member(s, self.rnd.randrange(len(s.t.fields)))
                return e, self.on_states(e, states)
        if r < 0.8:
            arrs = self.visible(ctx, arrays=True)
            if arrs:
                a = self.rnd.choice(arrs)
                e = Index(a, self.index(ctx, states, a.n))
                return e, self.on_states(e, states)
        e = self.lit(self.type())
        return e, [e.v] * len(states)

    def index(self, ctx, states, n):
        """An index expression in [0, n) on every state."""
        r = self.rnd.random()
        if r < 0.3:
            v = self.rnd.randrange(n)
            return Lit(v, INT, str(v))
        sub, vals = self.expr(ctx, states, 1)
        if r < 0.5 and all(0 <= v < n for v in vals):
            return sub
        if n & (n - 1) == 0:
            return Bin("&", sub, Lit(n - 1, INT, str(n - 1)))
        return Bin("%", Cast(UINT, sub), Lit(n, UINT, f"{n}u"))

    def expr(self, ctx, states, depth):
        """(expression, its value on each state), defined on all."""
        for _ in range(6):
            try:
                return self.expr1(ctx, states, depth)
            except Reject:
                continue
        e = self.lit(self.type())
        return e, [e.v] * len(states)

    def expr1(self, ctx, states, depth):
        rnd = self.rnd
        if depth <= 0 or rnd.random() < 0.2:
            return self.leaf(ctx, states)
        r = rnd.random()
        if r < 0.55:
            a, va = self.expr(ctx, states, depth - 1)
            b, vb = self.expr(ctx, states, depth - 1)
            ops = BIN_OPS[:]
            rnd.shuffle(ops)
            for op in ops:
                try:
                    vals = [self.bin_val(op, x, a.t, y, b.t) for x, y in zip(va, vb)]
                except UB:
                    continue
                return Bin(op, a, b), vals
            raise Reject()
        if r < 0.65:
            a, va = self.expr(ctx, states, depth - 1)
            op = rnd.choice("-~!+-~")
            try:
                return Unary(op, a), [unop(op, x, a.t) for x in va]
            except UB:
                raise Reject()
        if r < 0.75:
            t = self.type()
            a, va = self.expr(ctx, states, depth - 1)
            return Cast(t, a), [t.conv(x) for x in va]
        if r < 0.83:
            k, vk = self.expr(ctx, states, depth - 1)
            a, va = self.expr(ctx, states, depth - 1)
            b, vb = self.expr(ctx, states, depth - 1)
            e = Cond(k, a, b)
            return e, [e.t.conv(x if c else y) for c, x, y in zip(vk, va, vb)]
        if r < 0.93:
            return self.call(ctx, states, depth, pure=True)
        if self.externs and r < 0.99:
            return self.extern_call(ctx, states)
        return self.leaf(ctx, states)

    @staticmethod
    def bin_val(op, x, tx, y, ty):
        if op == "&&":
            return int(bool(x) and bool(y))
        if op == "||":
            return int(bool(x) or bool(y))
        return binop(op, x, tx, y, ty)[0]

    def call(self, ctx, states, depth, pure):
        """A call to a function, made here or an earlier one: pure (writes
        no global) in an expression, any in a statement of its own."""
        rnd = self.rnd
        if self.work > WORK_MAX:
            raise Reject()
        olds = [f for f in self.funcs if (not f.writes or not pure)]
        if olds and (ctx.depth >= self.opts.get("fdepth", 4) or len(self.funcs) >= self.opts.get("funcs", 14)
                     or rnd.random() < 0.4):
            fn = rnd.choice(olds)
            args = [self.arg(ctx, states, p, depth - 1) for p in fn.params]
            e = Call(fn, [a for a, _ in args])
            return e, self.on_states(e, states, fn.writes)
        if ctx.depth >= self.opts.get("fdepth", 4) or len(self.funcs) >= self.opts.get("funcs", 14):
            raise Reject()
        return self.new_func(ctx, states, depth, impure=not pure and ctx.impure)

    def new_func(self, ctx, states, depth, impure):
        rnd = self.rnd
        params = []
        for _ in range(rnd.choice([0, 1, 1, 2, 2, 3, 4])):
            sts = self.visible(ctx, kind="struct")
            t = rnd.choice(sts).t if sts and rnd.random() < 0.2 else self.type()
            params.append(Sym(self.name("p"), t, "p"))
        args = [self.arg(ctx, states, p, max(depth - 1, 1)) for p in params]
        fn = Func(self.name("f"), params, rnd.choice([INT, INT, UINT, LLONG, ULLONG, SHORT, UCHAR, LONG]),
                  rnd.random() < 0.6)
        lanes = [([p.t.conv(v[k]) for p, (_, v) in zip(params, args)], g)
                 for k, (f, g) in enumerate(states)]
        if len(lanes) > LANES_MAX:
            lanes = rnd.sample(lanes, LANES_MAX)
        sub = Ctx(fn, lanes, impure, ctx.depth + 1)
        self.build_body(sub, rnd.randint(2, 8))
        fn.done = True
        self.flags(fn)
        self.funcs.append(fn)
        e = Call(fn, [a for a, _ in args])
        return e, self.on_states(e, states, fn.writes)

    def arg(self, ctx, states, p, depth):
        """An argument for parameter p: a struct object of its type, or an
        expression."""
        if isinstance(p.t, StructType):
            sts = [s for s in self.visible(ctx, kind="struct") if s.t is p.t]
            if not sts:
                raise Reject()
            e = Var(self.rnd.choice(sts))
            return e, self.on_states(e, states)
        return self.expr(ctx, states, depth)

    def flags(self, fn):
        for n in walk(fn.body):
            if isinstance(n, (Assign, IncDec)) and not isinstance(n.lv, Index) and n.lv.s.glob:
                fn.writes = True
            if isinstance(n, (Assign, IncDec)) and isinstance(n.lv, Index) and n.lv.s.glob:
                fn.writes = True
            if isinstance(n, (Assign, IncDec)) and isinstance(n.lv, Member) and n.lv.s.glob:
                fn.writes = True
            if isinstance(n, SAssign) and n.lv.s.glob:
                fn.writes = True
            if isinstance(n, (Var, Index, Member)) and n.s.kind == "g":
                fn.reads = True
            if isinstance(n, Call):
                fn.writes |= n.fn.writes
                fn.reads |= n.fn.reads
        fn.memo = not fn.writes and not fn.reads

    def extern_call(self, ctx, states):
        e = self.rnd.choice(self.externs).call_node(self)
        if e is None:
            raise Reject()
        self.used_externs.add(e.ext)
        return e, [e.v] * len(states)

    # --- statements ---------------------------------------------------------

    def writable(self, ctx, arrays=False, kind=None):
        kind = kind or ("array" if arrays else "scalar")
        out = [s for sc in ctx.scopes for s in sc if self.kind_of(s) == kind and not s.ro]
        if ctx.impure:
            out += [s for s in self.globals if self.kind_of(s) == kind and s.kind == "g"]
        return out

    def build_body(self, ctx, n):
        body = ctx.fn.body
        ctx.scopes.append([])
        for _ in range(n):
            self.stmt(ctx, body)
        if not ctx.main:
            def ret(states):
                e, _ = self.expr(ctx, states, 3)
                return Return(ctx.fn.ret, e)
            if not (body and isinstance(body[-1], Return)) and not self.add(ctx, body, ret):
                body.append(Return(ctx.fn.ret, self.lit(ctx.fn.ret)))
                # A run that came within a step of its budget has no room
                # for the return: statements go again, last first, until
                # it fits (the lanes run again from the start).
                while self.run_lanes(ctx) is None:
                    if len(body) < 2:
                        raise RuntimeError("a literal return failed")
                    del body[-2]
                    ctx.ck = None

    def block(self, ctx, block, n):
        ctx.scopes.append([])
        try:
            for _ in range(n):
                st = self.stmt(ctx, block)
                if block and isinstance(block[-1], (Return, Break, Continue)):
                    break
        finally:
            ctx.scopes.pop()

    def stmt(self, ctx, block):
        rnd = self.rnd
        if self.work > 2 * WORK_MAX:
            return None
        nest = len(ctx.scopes)
        kinds = ["decl"] * 4 + ["assign"] * 6 + ["incdec"]
        if nest < 6:
            kinds += ["if"] * 2 + ["switch"]
            if ctx.loops < 2 and self.work <= WORK_MAX:
                kinds += ["for"] * 2 + ["do"]
            kinds += ["block"]
        if nest < 4:
            kinds += ["array"]
        if self.structs:
            kinds += ["sdecl", "sassign"]
        if ctx.breakable:
            kinds += ["break"]
        if ctx.loops:
            kinds += ["continue"]
        if not ctx.main:
            kinds += ["return"]
        if ctx.impure:
            kinds += ["call"] * 2
        if self.externs and ctx.main and self.extern_asserts:
            kinds += ["assert"] * 2
        k = rnd.choice(kinds)
        return getattr(self, "s_" + k)(ctx, block)

    def s_decl(self, ctx, block):
        s = Sym(self.name("v"), self.type(), "l")

        def make(states):
            e, _ = self.expr(ctx, states, rnd_depth(self.rnd))
            return Decl(s, e)
        if self.add(ctx, block, make):
            ctx.scopes[-1].append(s)

    def s_array(self, ctx, block):
        t = self.type()
        n = self.rnd.choice([2, 3, 4, 4, 5, 8, 8, 16])
        s = Sym(self.name("a"), t, "l", n)
        init = [self.lit(t) for _ in range(n)]
        if self.add(ctx, block, lambda states: Decl(s, init)):
            ctx.scopes[-1].append(s)

    def s_sdecl(self, ctx, block):
        st = self.rnd.choice(self.structs)
        s = Sym(self.name("ls"), st, "l")
        srcs = [x for x in self.visible(ctx, kind="struct") if x.t is st]
        if srcs and self.rnd.random() < 0.5:
            init = Var(self.rnd.choice(srcs))
        else:
            init = [self.lit(fl.t) if fl.width is None else self.blit(fl.t) for fl in st.fields]
        if self.add(ctx, block, lambda states: SDecl(s, init)):
            ctx.scopes[-1].append(s)

    def blit(self, t):
        v = t.conv(interesting(t, self.rnd))
        return Lit(v, t, lit_text(v, INT if t.bits < 32 else t))

    def s_sassign(self, ctx, block):
        def make(states):
            dst = self.writable(ctx, kind="struct")
            if not dst:
                raise Reject()
            d = self.rnd.choice(dst)
            srcs = [x for x in self.visible(ctx, kind="struct") if x.t is d.t and x is not d]
            if not srcs:
                raise Reject()
            return SAssign(Var(d), Var(self.rnd.choice(srcs)))
        self.add(ctx, block, make)

    def lvalue(self, ctx, states):
        rnd = self.rnd
        sts = self.writable(ctx, kind="struct")
        if sts and rnd.random() < 0.3:
            s = rnd.choice(sts)
            return Member(s, rnd.randrange(len(s.t.fields)))
        arrs = self.writable(ctx, arrays=True)
        if arrs and rnd.random() < 0.35:
            a = rnd.choice(arrs)
            return Index(a, self.index(ctx, states, a.n))
        syms = self.writable(ctx)
        if not syms:
            raise Reject()
        return Var(rnd.choice(syms))

    def s_assign(self, ctx, block):
        def make(states):
            lv = self.lvalue(ctx, states)
            old = self.on_states(lv, states)
            e, ve = self.expr(ctx, states, rnd_depth(self.rnd))
            ops = ASSIGN_OPS[:]
            self.rnd.shuffle(ops)
            for op in ops:
                if op == "=":
                    return Assign(lv, op, e)
                try:
                    for x, y in zip(old, ve):
                        binop(op[:-1], x, lv.t, y, e.t)
                except UB:
                    continue
                return Assign(lv, op, e)
            raise Reject()
        self.add(ctx, block, make)

    def s_incdec(self, ctx, block):
        def make(states):
            lv = self.lvalue(ctx, states)
            return IncDec(lv, self.rnd.choice(["++", "--"]), self.rnd.random() < 0.5)
        self.add(ctx, block, make)

    def s_call(self, ctx, block):
        def make(states):
            e, _ = self.call(ctx, states, 2, pure=False)
            locs = [s for sc in ctx.scopes for s in sc if self.kind_of(s) == "scalar" and not s.ro]
            if locs and self.rnd.random() < 0.7:
                return Assign(Var(self.rnd.choice(locs)), self.rnd.choice(["=", "=", "+=", "^="]), e)
            return ExprStmt(e)
        self.add(ctx, block, make)

    def s_if(self, ctx, block):
        def make(states):
            k, _ = self.expr(ctx, states, rnd_depth(self.rnd))
            return If(k, [], [] if self.rnd.random() < 0.5 else None)
        st = self.add(ctx, block, make)
        if st:
            self.block(ctx, st.th, self.rnd.randint(1, 4))
            if st.el is not None:
                self.block(ctx, st.el, self.rnd.randint(1, 3))

    def s_block(self, ctx, block):
        st = self.add(ctx, block, lambda states: Block([]))
        if st:
            self.block(ctx, st.body, self.rnd.randint(1, 4))

    def s_for(self, ctx, block):
        rnd = self.rnd
        t = rnd.choice([INT, INT, INT, UINT, UCHAR, SHORT, LLONG, ULONG])
        iv = Sym(self.name("i"), t, "l", ro=True)

        def make(states):
            n = rnd.randint(0, 9)
            if rnd.random() < 0.5:
                bound = Lit(n, t, lit_text(n, t))
            else:
                e, _ = self.expr(ctx, states, 2)
                bound = Bin("&", e, Lit(7, INT, "7")) if rnd.random() < 0.5 else \
                    Bin("%", Cast(UINT, e), Lit(n + 1, UINT, f"{n + 1}u"))
            if rnd.random() < 0.7:
                init = Lit(0, t, lit_text(0, t))
                cond = Bin(rnd.choice(["<", "<", "!="]), Var(iv), bound)
                step = IncDec(Var(iv), "++", rnd.random() < 0.5) if rnd.random() < 0.8 else \
                    Assign(Var(iv), "+=", Lit(1, INT, "1"))
                if cond.op == "!=" and not isinstance(bound, Lit):
                    cond.op = "<"
            else:
                init = bound
                cond = Bin(">", Var(iv), Lit(0, t, lit_text(0, t)))
                step = IncDec(Var(iv), "--", rnd.random() < 0.5)
            return For(iv, init, cond, step, [])
        st = self.add(ctx, block, make)
        if not st:
            return
        ctx.scopes.append([iv])
        ctx.loops += 1
        ctx.breakable.append("loop")
        try:
            self.block(ctx, st.body, rnd.randint(1, 5))
        finally:
            ctx.loops -= 1
            ctx.breakable.pop()
            ctx.scopes.pop()

    def s_do(self, ctx, block):
        cnt = Sym(self.name("c"), INT, "l", ro=True)
        n = self.rnd.randint(1, 6)
        if not self.add(ctx, block, lambda states: Decl(cnt, Lit(n, INT, str(n)))):
            return
        ctx.scopes[-1].append(cnt)
        st = self.add(ctx, block, lambda states: DoWhile(cnt, []))
        if st:
            ctx.loops += 1
            ctx.breakable.append("loop")
            try:
                self.block(ctx, st.body, self.rnd.randint(1, 4))
            finally:
                ctx.loops -= 1
                ctx.breakable.pop()

    def s_switch(self, ctx, block):
        rnd = self.rnd

        def make(states):
            e, vals = self.expr(ctx, states, 2)
            if rnd.random() < 0.5:
                e = Bin("&", e, Lit(7, INT, "7"))
                vals = [v & 7 for v in vals]
            pt = promote(e.t)
            labels = []
            for v in rnd.sample(vals, min(len(vals), 3)) + [pt.conv(interesting(pt, rnd)) for _ in range(2)]:
                if v not in labels:
                    labels.append(v)
            labels = labels[:rnd.randint(1, 4)]
            arms = [(lab, []) for lab in labels]
            if rnd.random() < 0.6:
                arms.insert(rnd.randrange(len(arms) + 1), (None, []))
            return Switch(e, arms)
        st = self.add(ctx, block, make)
        if not st:
            return
        ctx.breakable.append("switch")
        try:
            for _, b in st.arms:
                self.block(ctx, b, rnd.randint(0, 3))
                if rnd.random() < 0.75 and not (b and isinstance(b[-1], (Return, Break, Continue))):
                    b.append(Break())
        finally:
            ctx.breakable.pop()

    def s_break(self, ctx, block):
        def make(states):
            k, _ = self.expr(ctx, states, 2)
            return If(k, [Break()], None)
        self.add(ctx, block, make)

    def s_continue(self, ctx, block):
        if ctx.breakable[-1] != "loop" and self.rnd.random() < 0.5:
            return
        def make(states):
            k, _ = self.expr(ctx, states, 2)
            return If(k, [Continue()], None)
        self.add(ctx, block, make)

    def s_return(self, ctx, block):
        def make(states):
            k, _ = self.expr(ctx, states, 2)
            e, _ = self.expr(ctx, states, 2)
            return If(k, [Return(ctx.fn.ret, e)], None)
        self.add(ctx, block, make)

    def s_assert(self, ctx, block):
        def make(states):
            e = self.rnd.choice(self.externs).call_node(self)
            if e is None:
                raise Reject()
            self.used_externs.add(e.ext)
            code = 0x7EA00000 | (self.n & 0xFFFFF)
            return If(Bin("!=", e, Lit(e.v, e.t, lit_text(e.v, e.t))),
                      [Return(INT, Lit(code, INT, f"0x{code:x}"))], None)
        self.add(ctx, block, make)

    # --- the program --------------------------------------------------------

    def make_globals(self):
        rnd = self.rnd
        for _ in range(rnd.randint(2, 4)):
            t = rnd.choice([INT, INT, UINT, LLONG])
            v = rnd.choice([0, 1, 2, 3, 7, 100, 255, 1000]) if rnd.random() < 0.7 else interesting(t, rnd)
            s = Sym(self.name("o"), t, "o", vol=True, static=rnd.random() < 0.7)
            self.globals.append(s)
            self.ginit[s.name] = v
        for _ in range(rnd.randint(3, 9)):
            t = self.type()
            s = Sym(self.name("g"), t, "g", vol=rnd.random() < 0.15, static=rnd.random() < 0.7)
            self.globals.append(s)
            self.ginit[s.name] = interesting(t, rnd)
        for _ in range(rnd.randint(0, 3)):
            t = self.type()
            n = rnd.choice([2, 3, 4, 8, 8, 10, 16])
            s = Sym(self.name("ga"), t, "g", n, static=rnd.random() < 0.7)
            self.globals.append(s)
            self.ginit[s.name] = [interesting(t, rnd) for _ in range(n)]
        for _ in range(rnd.choice([0, 0, 1, 1, 2, 3])):
            fields = []
            for j in range(rnd.randint(1, 6)):
                if rnd.random() < 0.45:
                    sg = rnd.random() < 0.5
                    w = 1 if rnd.random() < 0.1 else rnd.randint(1, 32)
                    t = BOOL if (w == 1 and rnd.random() < 0.3) else bitfield(sg, w)
                    fields.append(Field(f"m{j}", t, w))
                else:
                    fields.append(Field(f"m{j}", self.type(), None))
            st = StructType(self.name("s"), fields)
            self.structs.append(st)
            for _ in range(rnd.randint(0, 2)):
                s = Sym(self.name("gs"), st, "g", static=rnd.random() < 0.7)
                self.globals.append(s)
                self.ginit[s.name] = [interesting(fl.t, rnd) if fl.width is None else
                                      fl.t.conv(interesting(fl.t, rnd)) for fl in fields]

    def program(self):
        """Build the whole program: (C text, expected answer)."""
        self.make_globals()
        main = Func("test_main", [], INT, False)
        ctx = Ctx(main, [([], {})], True, 0, main=True)
        self.main_ctx = ctx
        self.block_top(ctx, self.rnd.randint(6, self.opts.get("main", 16)))
        self.finish_main(ctx)
        m = Machine(self, {}, MAIN_BUDGET * 2)
        expect = m.body(main, [])
        return self.emit(main), expect & 0xFFFFFFFF

    def block_top(self, ctx, n):
        # test_main's top-level locals stay in scope for the checksum.
        for _ in range(n):
            self.stmt(ctx, ctx.fn.body)

    def finish_main(self, ctx):
        body = ctx.fn.body
        h = Sym(self.name("h"), UINT, "l")
        body.append(Decl(h, Lit(0, UINT, "0u")))
        objs = [s for s in self.globals if s.kind == "g"] + \
               [s for s in ctx.scopes[0] if s.kind == "l"]

        def fold(e):
            if e.t.bits > 32:
                body.append(Assign(Var(h), "=", Bin("+", Bin("*", Var(h), Lit(31, UINT, "31u")),
                                                    Cast(UINT, Bin(">>", Cast(ULLONG, e), Lit(32, INT, "32"))))))
            body.append(Assign(Var(h), "=", Bin("+", Bin("*", Var(h), Lit(31, UINT, "31u")), Cast(UINT, e))))
        for s in objs:
            if isinstance(s.t, StructType):
                for k in range(len(s.t.fields)):
                    fold(Member(s, k))
            elif s.n is None:
                fold(Var(s))
            else:
                k = Sym(self.name("k"), INT, "l", ro=True)
                inner = []
                save, body = body, inner
                fold(Index(s, Var(k)))
                body = save
                body.append(For(k, Lit(0, INT, "0"), Bin("<", Var(k), Lit(s.n, INT, str(s.n))),
                                IncDec(Var(k), "++", False), inner))
        body.append(Return(INT, Cast(INT, Bin(">>", Var(h), Lit(1, INT, "1")))))

    def reachable(self, main):
        seen, todo = set(), [main]
        while todo:
            f = todo.pop()
            for n in walk(f.body):
                if isinstance(n, Call) and n.fn.name not in seen:
                    seen.add(n.fn.name)
                    todo.append(n.fn)
        return seen

    def emit(self, main):
        live = self.reachable(main)
        out = []
        for st in self.structs:
            out += st.c() + [""]
        for s in self.globals:
            q = ("static " if s.static else "") + ("volatile " if s.vol else "")
            v = self.ginit[s.name]
            if isinstance(s.t, StructType):
                out.append(f"{q}{s.t.name} {s.name} = {{{', '.join(lit_text(x, fl.t) for x, fl in zip(v, s.t.fields))}}};")
            elif s.n is None:
                out.append(f"{q}{s.t.name} {s.name} = {lit_text(v, s.t)};")
            else:
                out.append(f"{q}{s.t.name} {s.name}[{s.n}] = {{{', '.join(lit_text(x, s.t) for x in v)}}};")
        out.append("")
        out += self.extern_text()
        for f in self.funcs:
            if f.name in live:
                out += f.c() + [""]
        out += main.c()
        return "\n".join(out) + "\n"

    def extern_text(self):
        return []


def rnd_depth(rnd):
    return rnd.choice([1, 2, 2, 3, 3, 4])


# --- the case --------------------------------------------------------------


def make_case(seed, gen_cls=Gen, tag="reify", **kw):
    """(name, C text without @expect, expected answer)."""
    rnd = random.Random(f"{tag}:{seed}")
    g = gen_cls(rnd, **kw)
    body, expect = g.program()
    name = f"cctest_{tag}_{seed:08x}"
    head = (f"// SPDX-License-Identifier: GPL-3.0\n"
            f"// {name}.c --- new_{tag}.py --seed {seed}\n"
            f"// Copyright (c) 2026 Jakob Kastelic\n\n")
    return name, head + g.preamble() + body, expect


Gen.preamble = lambda self: ""


def self_check(text, expect):
    """None when gcc and clang under UBSan return `expect`, else why not."""
    import new_csmith
    try:
        got = new_csmith.host_eval(text)
    except new_csmith.UBDetected as e:
        return f"host: {e}"
    if got != expect:
        return f"the host returns {got:#x}, the generator {expect:#x}"
    return None


def report(args, make=make_case, env="REIFY_CHECK"):
    import new_csmith
    seed = args.seed
    out_dir = pathlib.Path(args.out_dir) if args.out_dir else SCRIPT_DIR / "draft_cases"
    out_dir.mkdir(parents=True, exist_ok=True)
    name, text, expect = make(seed)
    rec = {"seed": seed, "stem": f"{seed:08x}", "lines": text.count("\n")}
    rate = float(os.environ.get(env, "0.1"))
    if args.check or random.Random(f"check:{seed}").random() < rate:
        why = self_check(text, expect)
        if why:
            sys.exit(f"{name}: generator bug: {why}")
        rec["checked"] = True
    path = out_dir / f"{name}.c"
    path.write_text(new_csmith.insert_expect(text, expect))
    rec.update(status="ok", expect=expect, path=str(path), name=name)
    print(json.dumps(rec))


def selfcheck(n, first, make=make_case):
    bad = 0
    for k in range(n):
        seed = (first + k) & 0xFFFFFFFF
        name, text, expect = make(seed)
        why = self_check(text, expect)
        print(f"{name} lines={text.count(chr(10))} expect={expect:#x} {'ok' if not why else why}", flush=True)
        if why:
            bad += 1
            break
    return 1 if bad else 0


def main(make=make_case, env="REIFY_CHECK", doc=__doc__):
    ap = argparse.ArgumentParser(description=doc.splitlines()[0])
    ap.add_argument("--seed", type=int, default=None)
    ap.add_argument("--out-dir", default=None)
    ap.add_argument("--report", action="store_true")
    ap.add_argument("--check", action="store_true", help="always check against gcc and clang")
    ap.add_argument("--selfcheck", type=int, default=None, metavar="N")
    ap.add_argument("--print", action="store_true", help="print the case and its answer")
    args = ap.parse_args()
    if args.selfcheck is not None:
        return selfcheck(args.selfcheck, args.seed if args.seed is not None else
                         random.SystemRandom().randrange(1 << 32), make)
    if args.seed is None:
        ap.error("--seed is needed")
    if args.print:
        name, text, expect = make(args.seed)
        print(text + f"/* expect {expect:#x} */")
        return 0
    report(args, make, env)
    return 0


if __name__ == "__main__":
    sys.exit(main())
