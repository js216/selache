#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# invalid_fuzz.py --- generated invalid C: selcc refuses what gcc and clang refuse
# Copyright (c) 2026 Jakob Kastelic
"""usage: invalid_fuzz.py [-s SEED] [-n CASES] [--forever] [-j JOBS] [-l LOG]
                       [--keep DIR] [--tmp DIR] [-v] [--only KEY]
       invalid_fuzz.py --list
       invalid_fuzz.py --cover LOG MSGS

Random valid programs, each changed in one place so that it breaks one
constraint of C99 (N1256) or one rule of its syntax: a type rule of an
operator, an lvalue or a qualifier rule, a declaration, an initializer,
a constant expression, a statement or label rule, an external definition,
a lexical element or a preprocessing directive.  Each breaker comes with a
twin that is valid C, built the same way, and a quarter of the cases take
the twin instead.  A further third of the cases delete, repeat, swap or
replace one token of a valid program instead (Sun et al.'s tkfuzz), the
breakers' twins as their base.

gcc and clang (-m32 -std=c99 -pedantic-errors, -Wpointer-sign and
-Wcompare-distinct-pointer-types left warnings, as selcc gives them) are
the oracle:

  both refuse, selcc refuses with an error         PASS
  both take it, selcc takes it                     PASS
  both refuse, selcc takes it                      ACCEPTED   a finding
  both take it, selcc refuses it                   REFUSED    a finding
  selcc panics, dies of a signal or runs 300 s     CRASH, HANG  findings
  selcc fails without an error line                NODIAG     a finding
  both refuse a breaker, selcc's first error is    WRONGLINE  a finding
    on no line the breaker wrote
  ... or cites no paragraph of the breaker's       WRONGWHY   a finding
    subclauses (a syntax error stands for one
    of its grammar)
  gcc and clang disagree on a form SETTLED names,  SETTLED    no finding
    selcc does what C99 has (if not, ACCEPTED or REFUSED)
  gcc and clang disagree on any other form         HOSTSPLIT  no finding

A HOSTSPLIT is no selcc finding: it is logged on its own, for C99's text
to settle.  The splits settled so far are in SETTLED, each with what
selcc must do (a SETTLED verdict when it does, ACCEPTED or REFUSED when
not) and why; xtest/c99_constraints.py tabulates them.  A finding the C
standard explains (selcc's documented limits, undefined behaviour that
gcc and clang take) belongs in KNOWN, with the reason.

The breaker's key and the C99 paragraph it breaks are in every log line,
and so is selcc's first error, so that --cover can tell which of selcc's
error messages the lane reaches: MSGS is a list of `file:line<TAB>format`
lines, the format as the source spells it ({name} for each argument).

Cases are seeds SEED, SEED+1, ...; -n CASES of them, or --forever.  -s
SEED -n 1 -v reproduces one case and prints it.  Failing cases are kept in
DIR (--keep, default build/invalid_fuzz).  -l LOG (with --forever by
default build/invalid_fuzz.log) gets every finding and host split, the
first PASS of each breaker and error, and a tally every 1000 cases.
--only KEY draws only that breaker (or token mutations, KEY `token`).
--list prints the breakers and their paragraphs.  Needs no board.
selcc is $CARGO_TARGET_DIR/release/selcc (target/release by default).

It found selcc taking calls of undeclared `__` names (`__asm__("nop")`
a call), `*E1` of an enumeration constant, a bare `(enum)`, `int
f(void); int f(int);`, an object and a function of one name with
linkage, `"a" ## "b"`, `#define __VA_ARGS__`, `#if 'ab`, and a raw byte
1 (a placemarker to the preprocessor); and its valid probes three wrong
static initializers (an unsigned or long long constant in a float, a
packed float member) and a complex compound assignment that evaluated
its target twice.
"""
import argparse
import concurrent.futures
import os
import random
import re
import resource
import subprocess
import sys
import time
from pathlib import Path
import scratch

scratch.private_tmpdir()

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
REL = Path(os.environ.get("CARGO_TARGET_DIR", ROOT / "target")) / os.environ.get("SELACHE_PROFILE", "release")
PROC = os.environ.get("SEL_PROC", "ADSP-21565")
SELCC = [str(REL / "selcc"), "-proc", PROC, "-char-size-8", f"-I{ROOT / 'libsel' / 'include'}",
         "-S", "-o", os.devnull]
HOST = ["-m32", "-std=c99", "-pedantic-errors", "-Wpointer-sign", "-Wno-error=pointer-sign",
        "-Wcompare-distinct-pointer-types", "-Wno-error=compare-distinct-pointer-types",
        "-Wno-strict-prototypes", "-Wno-deprecated-non-prototype", "-S", "-o", os.devnull]
TIMEOUT = 300
PANIC = 101
VM_CAP = 2 << 30

# Findings the C standard or selcc's documented limits explain, by
# breaker key (* any), verdict and a pattern of the breaker's form or
# selcc's error: why.
KNOWN = {
    ("inline_asm", "REFUSED", r"__asm__"):
        "selcc spells inline assembly asm, not __asm__ (README, Additions to C99)",
    ("*", "REFUSED", r"double _Complex|_Complex double"):
        "selcc's complex type is float _Complex alone (README, Implementation-defined, 4p6)",
    ("token", "REFUSED", r"offsetof: an index that is not an integer constant"):
        "&(t.m[i]) with i an object's value is no address constant (C99 6.6p9), "
        "which offsetof's arguments make (7.17p3): undefined, which selcc refuses",
    ("init_constant", "REFUSED", r"= cg;"):
        "a const object's value is no constant expression (C99 6.6p7, 6.7.8p4); gcc and clang fold it",
}


# The host splits C99's text settles (item 151): breaker key (* any), a
# pattern of the program, and (what selcc must do, why).  "refuse": the
# form breaks a constraint, so the host that takes it is wrong, or its
# behaviour is undefined, so both conform and selcc refuses it; "take":
# what selcc's documented choices define.  A split none of these
# explains stays a HOSTSPLIT.
SETTLED = {
    ("enum_value", r"= 2147483647, Y"):
        ("refuse", "the next enumerator's value, the previous plus one, is no int "
                   "(C99 6.7.2.2p3, 6.6p4); gcc is right"),
    ("for_decl", r"for \((?:struct|union|enum) \w+ \{"):
        ("refuse", "a for's declaration declares a tag, no object (C99 6.8.5p3); gcc is right"),
    ("init_constant", r"= \(\d+, \d+\);"):
        ("refuse", "a comma operator in a constant expression (C99 6.6p3); gcc is right"),
    ("inline_use", r"inline int f\d+\(void\) \{ static int s"):
        ("refuse", "an external inline definition defines a modifiable static "
                   "(C99 6.7.4p3); gcc is right"),
    ("qualifier_use", r"typedef int G\d+\(void\); (?:const|volatile) G"):
        ("refuse", "a qualified function type is undefined (C99 6.7.3p8): both conform; "
                   "selcc refuses it, as gcc"),
    ("param_list", r"\(void x\d*\);"):
        ("refuse", "a parameter of type void has no constraint and no semantics (DR 295), "
                   "so is undefined (C99 4p2): both conform; selcc refuses it, as clang"),
    ("pp_define", r"#(?:define|undef) (?:__FILE__|__LINE__|__DATE__|__TIME__|__STDC\w*|defined)\b"):
        ("refuse", "a predefined macro name defined or undefined is undefined "
                   "(C99 6.10.8p4): both conform; selcc refuses it, as clang"),
    ("pp_other", r"#pragma STDC (?!FENV_ACCESS ON)"):
        ("refuse", "a standard pragma in none of its forms is undefined (C99 6.10.6p2): "
                   "both conform; selcc refuses it, as clang"),
    ("complit_value", r"= \((?:struct S|int)\)\{"):
        ("refuse", "a compound literal's value is no constant expression (C99 6.6p7-9), "
                   "which a static initializer is (6.7.8p4); gcc is right"),
    ("constant_overflow", r"-2147483647 - 2|2147483647 \* 2"):
        ("refuse", "a constant expression's value outside its type (C99 6.6p4); gcc is right"),
    ("pp_space", r"#(?:define|if) [^\n]*[\f\v]"):
        ("refuse", "a form feed or vertical tab inside a directive (C99 6.10p5); gcc is right"),
    ("empty_decl", r"static struct S;"):
        ("refuse", "a tag in view, with a storage class, is not declared anew (C99 6.7.2.3p7, "
                   "p8), so the declaration declares nothing (6.7p2); gcc is right"),
    ("*", r"static int a\d+\[\];"):
        ("refuse", "an internal-linkage tentative definition of an incomplete type is "
                   "undefined (C99 6.9.2p3): both conform; selcc refuses it, as gcc"),
    ("*", r"'[\x80-\xff]'"):
        ("take", "how source bytes map to characters is the implementation's "
                 "(C99 5.1.1.2p1); selcc's, as gcc's, keeps a byte no UTF-8 "
                 "sequence holds as that byte (README), as gcc; clang reads UTF-8 only"),
}


def capped():
    resource.setrlimit(resource.RLIMIT_AS, (VM_CAP, VM_CAP))


# ---------------------------------------------------------------------
# The valid program a breaker changes.

class Names:
    """What the base program declares, for the breakers to use."""
    def __init__(self, r):
        self.r = r
        self.k = r.randrange(1000)

    def pick(self, cat):
        return self.r.choice(CATS[cat])


# Expressions of each kind the base program can give.
CATS = {
    "I": ["i", "u", "g", "c", "cg", "a[1]", "s.a", "ps->b", "sf(i)", "E1", "3", "(i + 1)", "s.bf", "gc",
          "ll", "'x'", "sizeof s", "(short)i"],
    "F": ["d", "f", "gd", "s.d", "1.5", "(d * 2)", "2.0f"],
    "P": ["p", "gp", "&i", "a", "ps", "(p + 1)", "cp", "\"ab\""],
    "S": ["s", "gs", "(*ps)", "sret()", "cs"],
    "U": ["un"],
    # Modifiable scalar lvalues.
    "M": ["i", "g", "a[2]", "s.a", "*p", "ps->b", "d", "(i)", "gd", "p[1]", "un.i"],
    # Values that are no lvalue.
    "R": ["(i + 1)", "3", "sf(i)", "(i, g)", "(i ? g : i)", "(int)g", "-i", "+i", "E1", "(c)",
          "sret().a", "(i = 2)"],
    # Lvalues that are not modifiable for their qualifier.
    "C": ["c", "cg", "*cp", "cs.a", "gcs.b", "cp[0]"],
    "A": ["a", "ga"],
    "N": ["sf", "vv"],
}

BASE = """\
struct S {{ int a; int b; unsigned bf : 3; double d; }};
union U {{ int i; float f; }};
enum E {{ E0, E1, E2 }};
struct Inc;
typedef int T;
{g_qual}int g{g_init};
const int cg = 3;
double gd;
int ga[4];
int *gp;
struct S gs;
char gc;
const struct S gcs = {{ 1, 2 }};
static int sf(int x) {{ return x + 1; }}
int vf(int n, ...) {{ return n; }}
void vv(void) {{ }}
struct S sret(void) {{ struct S r = {{ 0 }}; return r; }}
"""

FILLERS = ["i += 1;", "g = i;", "a[0] = i;", "s.b = 2;", "d = d + 1;", "u = u << 1;", "p = &a[1];",
           "if (i) g++;", "while (i > 5) i--;", "for (i = 0; i < 2; i++) a[i] = i;", "un.i = 1;",
           "switch (i) { case 0: g = 1; break; default: break; }", "ps->a = *p;", "f = (float)d;",
           "{ int t = i; i = t; }", "gp = p;", "ll = ll * 3;"]

LOCALS = ["int i = 0;", "unsigned u = 1u;", "double d = 1.5;", "float f = 2.0f;", "int a[4] = { 0 };",
          "int *p = a;", "struct S s = { 0 };", "struct S *ps = &s;", "const int c = 2;",
          "const int *cp = &cg;", "long long ll = 1;", "union U un;", "const struct S cs = { 0 };"]

# Where a statement breaker goes: (opening, closing), the breaker inside.
NESTS = [("", ""), ("{ ", " }"), ("if (i == 0) { ", " }"), ("if (i) ; else { ", " }"),
         ("do { ", " } while (0);"), ("for (u = 0; u < 1; u++) { ", " }"), ("while (i < 0) { ", " }"),
         ("switch (i) { default: { ", " } }"), ("{ int i = 7; ", " }")]
# A breaker of `break`, `continue`, `case` and the like would be valid in
# some of those, so they stay out of nests for them.
FLAT = [("", ""), ("{ ", " }"), ("if (i == 0) { ", " }")]


def program(r, parts, flat=False, where=None):
    """The base program with the breaker's parts in place: `top` before
    it, `file` after its declarations, `stmt` in test_main's body and
    `eof` at the end, no line break after it.  `where`, if given, gets
    the lines each part is on."""
    out = []

    def put(k, text):
        if where is not None and parts.get(k):
            part = parts[k].strip("\n")
            at = "".join(out) + text[:text.index(part)]
            first = at.count("\n") + 1
            where[k] = set(range(first, first + part.count("\n") + 1))
        out.append(text)
    put("top", parts.get("top", ""))
    out.append(BASE.format(g_qual=r.choice(["", "", "static ", "volatile "]),
                           g_init=r.choice(["", " = 1", " = -4"])))
    if r.random() < 0.5:
        out.append(r.choice(["static int helper(int *q) { return *q; }\n", "extern int ext;\n",
                             "typedef struct S SS;\n", "static double h2(double x) { return x * 2; }\n"]))
    put("file", parts.get("file", "") + "\n")
    out.append("int test_main(void)\n{\n")
    loc = LOCALS[:]
    out.extend("    " + l + "\n" for l in loc)
    for _ in range(r.randint(0, 3)):
        out.append("    " + r.choice(FILLERS) + "\n")
    if "stmt" in parts:
        o, c = r.choice(FLAT if flat else NESTS)
        put("stmt", "    " + o + parts["stmt"] + c + "\n")
    for _ in range(r.randint(0, 2)):
        out.append("    " + r.choice(FILLERS) + "\n")
    out.append("    return i + g + a[0] + s.a + (int)d + un.i + (int)ll;\n}\n")
    put("eof", parts.get("eof", ""))
    return "".join(out)


# ---------------------------------------------------------------------
# The breakers: (key, C99 paragraph, flat, function of (r, n) giving
# (bad parts, good parts)); a part is a dict as program() takes.  A bad
# of None marks a probe of valid C alone (a form selcc might refuse).

BREAKERS = []


def breaker(key, tag, flat=False):
    def reg(fn):
        BREAKERS.append((key, tag, flat, fn))
        return fn
    return reg


def S(x):
    return {"stmt": x}


def F(x):
    return {"file": x}


def T(x, stmt=None):
    d = {"top": x + "\n"}
    if stmt is not None:
        d["stmt"] = stmt
    return d


def ex(r, e):
    return r.choice(["(void)({});", "{};", "(void)({});"]).format(e)


def alt(r, *pairs):
    """One of several (bad, good) forms."""
    return r.choice(pairs)


# 6.5 Expressions.

@breaker("bnot_float", "6.5.3.3p1")
def _(r, n):
    return S(ex(r, "~" + r.choice([n.pick("F"), n.pick("P"), n.pick("S")]))), S(ex(r, "~" + n.pick("I")))


@breaker("unary_type", "6.5.3.3p1")
def _(r, n):
    op = r.choice(["-", "+"])
    bad = op + r.choice([n.pick("P"), n.pick("S"), "un"])
    if r.random() < 0.3:
        bad = "!" + r.choice([n.pick("S"), "un"])
    return S(ex(r, bad)), S(ex(r, op + r.choice([n.pick("I"), n.pick("F")])))


@breaker("mul_type", "6.5.5p2")
def _(r, n):
    return alt(r,
               (S(ex(r, f"{n.pick('F')} % {n.pick('I')}")), S(ex(r, f"{n.pick('I')} % 7"))),
               (S(ex(r, f"{n.pick('I')} % {n.pick('F')}")), S(ex(r, f"{n.pick('I')} * {n.pick('F')}"))),
               (S(ex(r, f"{n.pick('P')} * {n.pick('I')}")), S(ex(r, f"{n.pick('I')} * {n.pick('I')}"))),
               (S(ex(r, f"{n.pick('I')} / {n.pick('S')}")), S(ex(r, f"{n.pick('F')} / 3"))))


@breaker("add_type", "6.5.6p2")
def _(r, n):
    return alt(r,
               (S(ex(r, f"{n.pick('P')} + {n.pick('P')}")), S(ex(r, f"{n.pick('P')} + {n.pick('I')}"))),
               (S(ex(r, f"{n.pick('P')} + {n.pick('F')}")), S(ex(r, f"{n.pick('I')} + {n.pick('P')}"))),
               (S(ex(r, f"{n.pick('S')} + 1")), S(ex(r, f"{n.pick('S')}.a + 1"))))


@breaker("sub_type", "6.5.6p3")
def _(r, n):
    return alt(r,
               (S(ex(r, f"{n.pick('I')} - p")), S(ex(r, f"p - {n.pick('I')}"))),
               (S(ex(r, "p - ps")), S(ex(r, "p - a"))),
               (S(ex(r, f"p - {n.pick('F')}")), S(ex(r, "gp - p"))),
               (S(ex(r, "un - 1")), S(ex(r, "un.i - 1"))))


@breaker("shift_type", "6.5.7p2")
def _(r, n):
    op = r.choice(["<<", ">>"])
    return alt(r,
               (S(ex(r, f"{n.pick('F')} {op} {n.pick('I')}")), S(ex(r, f"{n.pick('I')} {op} 1"))),
               (S(ex(r, f"{n.pick('I')} {op} {n.pick('F')}")), S(ex(r, f"u {op} {n.pick('I')}"))),
               (S(ex(r, f"{n.pick('P')} {op} 1")), S(ex(r, f"ll {op} 2"))))


@breaker("bitop_type", "6.5.10p2 6.5.11p2 6.5.12p2")
def _(r, n):
    op = r.choice(["&", "^", "|"])
    return alt(r,
               (S(ex(r, f"{n.pick('F')} {op} {n.pick('I')}")), S(ex(r, f"{n.pick('I')} {op} {n.pick('I')}"))),
               (S(ex(r, f"{n.pick('I')} {op} {n.pick('P')}")), S(ex(r, f"ll {op} u"))),
               (S(ex(r, f"{n.pick('S')} {op} 1")), S(ex(r, f"gc {op} 1"))))


@breaker("rel_type", "6.5.8p2")
def _(r, n):
    op = r.choice(["<", ">", "<=", ">="])
    return alt(r,
               (S(ex(r, f"{n.pick('S')} {op} {n.pick('S')}")), S(ex(r, f"{n.pick('F')} {op} {n.pick('I')}"))),
               (S(ex(r, f"p {op} {n.pick('F')}")), S(ex(r, f"p {op} gp"))),
               (S(ex(r, f"p {op} ps")), S(ex(r, f"a {op} p"))),
               (S(ex(r, f"p {op} 1")), S(ex(r, f"p {op} (p + 1)"))))


@breaker("eq_type", "6.5.9p2")
def _(r, n):
    op = r.choice(["==", "!="])
    return alt(r,
               (S(ex(r, f"{n.pick('S')} {op} {n.pick('S')}")), S(ex(r, f"{n.pick('P')} {op} 0"))),
               (S(ex(r, f"{n.pick('F')} {op} p")), S(ex(r, f"(void *)0 {op} p"))),
               (S(ex(r, f"un {op} 0")), S(ex(r, f"{n.pick('F')} {op} {n.pick('I')}"))),
               (S(ex(r, f"p {op} ps")), S(ex(r, f"p {op} (void *)ps"))))


@breaker("logic_type", "6.5.13p2 6.5.14p2")
def _(r, n):
    op = r.choice(["&&", "||"])
    return (S(ex(r, f"{n.pick('S')} {op} {n.pick('I')}" if r.random() < 0.5 else f"{n.pick('I')} {op} un")),
            S(ex(r, f"{n.pick('P')} {op} {n.pick('F')}")))


@breaker("cond_type", "6.5.15p2 6.5.15p3")
def _(r, n):
    return alt(r,
               (S(ex(r, f"{n.pick('S')} ? 1 : 2")), S(ex(r, f"{n.pick('P')} ? 1 : 2"))),
               (S(ex(r, f"i ? {n.pick('S')} : {n.pick('I')}")), S(ex(r, f"i ? {n.pick('S')} : {n.pick('S')}"))),
               (S(ex(r, f"i ? p : {n.pick('F')}")), S(ex(r, "i ? p : 0"))),
               (S(ex(r, "i ? un : s")), S(ex(r, "i ? (void)0 : vv()"))),
               (S(ex(r, "i ? p : ps")), S(ex(r, "i ? p : (void *)ps"))))


@breaker("member_type", "6.5.2.3p1 6.5.2.3p2")
def _(r, n):
    return alt(r,
               (S(ex(r, f"({n.pick('I')}).a")), S(ex(r, f"{n.pick('S')}.a"))),
               (S(ex(r, f"{n.pick('P')}.a")), S(ex(r, "un.f"))),
               (S(ex(r, f"{n.pick('S')}->a")), S(ex(r, "ps->a"))),
               (S(ex(r, "p->a")), S(ex(r, "(&s)->b"))),
               (S(ex(r, f"{n.pick('S')}.zz{n.k}")), S(ex(r, f"{n.pick('S')}.d"))),
               (S(ex(r, f"ps->zz{n.k}")), S(ex(r, "ps->bf"))),
               (S(ex(r, f"({n.pick('I')})->a")), S(ex(r, "(*ps).a"))))


@breaker("subscript_type", "6.5.2.1p1")
def _(r, n):
    return alt(r,
               (S(ex(r, f"{n.pick('I')}[{n.pick('I')}]")), S(ex(r, f"{n.pick('I')}[a]"))),
               (S(ex(r, "p[p]")), S(ex(r, "p[i]"))),
               (S(ex(r, f"p[{n.pick('F')}]")), S(ex(r, "ga[(int)d]"))),
               (S(ex(r, f"{n.pick('S')}[0]")), S(ex(r, "\"ab\"[1]"))),
               (S(ex(r, "un[0]")), S(ex(r, "1[p]"))))


@breaker("call_type", "6.5.2.2p1 6.5.2.2p2")
def _(r, n):
    return alt(r,
               (S(ex(r, f"{n.pick('I')}()")), S(ex(r, f"sf({n.pick('I')})"))),
               (S(ex(r, f"{n.pick('S')}()")), S(ex(r, "(*sf)(1)"))),
               (S(ex(r, "p()")), S(ex(r, "vv()"))),
               (S(ex(r, "sf()")), S(ex(r, "sf(1)"))),
               (S(ex(r, "sf(1, 2)")), S(ex(r, "vf(1, 2, 3)"))),
               (S(ex(r, "vv(1)")), S(ex(r, "vf(1)"))),
               (S(ex(r, "vf()")), S(ex(r, "vf(1, s)"))),
               (S(ex(r, f"sf({n.pick('S')})")), S(ex(r, f"sf({n.pick('F')})"))),
               (S(ex(r, "sf(un)")), S(ex(r, "sf(un.i)"))))


@breaker("arg_pointer", "6.5.2.2p2 6.5.16.1p1")
def _(r, n):
    return alt(r,
               (F(f"static int tp{n.k}(int *q) {{ return *q; }}") | S(ex(r, f"tp{n.k}({n.pick('F')})")),
                F(f"static int tp{n.k}(int *q) {{ return *q; }}") | S(ex(r, f"tp{n.k}(p)"))),
               (F(f"static int tp{n.k}(int *q) {{ return *q; }}") | S(ex(r, f"tp{n.k}({r.choice(['i', 'g', 'u'])})")),
                F(f"static int tp{n.k}(int *q) {{ return *q; }}") | S(ex(r, f"tp{n.k}(0)"))),
               (F(f"static int tp{n.k}(int q) {{ return q; }}") | S(ex(r, f"tp{n.k}(p)")),
                F(f"static int tp{n.k}(int q) {{ return q; }}") | S(ex(r, f"tp{n.k}(*p)"))),
               (F(f"static int tp{n.k}(struct S q) {{ return q.a; }}") | S(ex(r, f"tp{n.k}(ps)")),
                F(f"static int tp{n.k}(struct S q) {{ return q.a; }}") | S(ex(r, f"tp{n.k}(*ps)"))))


@breaker("deref_type", "6.5.3.2p2")
def _(r, n):
    return S(ex(r, "*" + r.choice([n.pick("I"), n.pick("F"), n.pick("S"), "un"]))), S(ex(r, "*" + n.pick("P")))


@breaker("addr_operand", "6.5.3.2p1")
def _(r, n):
    return alt(r,
               (S(ex(r, "&s.bf")), S(ex(r, "&s.b"))),
               (S(ex(r, "&ps->bf")), S(ex(r, "&ps->d"))),
               (S(f"register int rr{n.k} = 0; (void)&rr{n.k};"), S(f"int rr{n.k} = 0; (void)&rr{n.k};")),
               (S(f"register int rr{n.k}[2] = {{ 0 }}; (void)&rr{n.k}[1];"), S(f"register int rr{n.k} = 0; (void)rr{n.k};")),
               (S(ex(r, "&" + n.pick("R"))), S(ex(r, "&" + n.pick("M")))),
               (S(ex(r, "&E1")), S(ex(r, "&*p"))))


@breaker("sizeof_operand", "6.5.3.4p1")
def _(r, n):
    return alt(r,
               (S(ex(r, "sizeof sf")), S(ex(r, "sizeof &sf"))),
               (S(ex(r, "sizeof (struct Inc)")), S(ex(r, "sizeof (struct Inc *)"))),
               (S(ex(r, "sizeof s.bf")), S(ex(r, "sizeof s.b"))),
               (S(ex(r, "sizeof (void)")), S(ex(r, "sizeof (void *)"))),
               (S(ex(r, "sizeof vv()")), S(ex(r, "sizeof sret()"))),
               (S(ex(r, "sizeof (int (void))")), S(ex(r, "sizeof (int (*)(void))"))))


@breaker("cast_type", "6.5.4p2 6.5.4p3")
def _(r, n):
    return alt(r,
               (S(ex(r, f"(struct S){n.pick('I')}")), S(ex(r, f"(double){n.pick('I')}"))),
               (S(ex(r, f"(int){n.pick('S')}")), S(ex(r, f"(void){n.pick('S')}"))),
               (S(ex(r, f"(int[2]){n.pick('I')}")), S(ex(r, f"(int *){n.pick('I')}"))),
               (S(ex(r, f"(int *){n.pick('F')}")), S(ex(r, "(char *)p"))),
               (S(ex(r, "(double)p")), S(ex(r, "(long long)p"))),
               (S(ex(r, "(union U)s")), S(ex(r, "(_Bool)p"))),
               (S(ex(r, "(int (void))0")), S(ex(r, "(int (*)(void))0"))))


@breaker("assign_type", "6.5.16.1p1")
def _(r, n):
    return alt(r,
               (S(f"{n.pick('M')} = {n.pick('S')};"), S(f"{n.pick('M')} = {n.pick('F')};")),
               (S(f"s = {n.pick('I')};"), S(f"s = {n.pick('S')};")),
               (S("s = un;"), S("un = un;")),
               (S(f"p = {n.pick('F')};"), S("p = 0;")),
               (S(f"d = {n.pick('P')};"), S(f"d = {n.pick('I')};")),
               (S("ps = p;"), S("ps = (struct S *)p;")),
               (S(f"p = {r.choice(['i', 'u', 'g', '1'])};"), S("p = (void *)0;")),
               (S("i = p;"), S("i = (int)p;")),
               (S("p = &d;"), S("p = &i;")))


@breaker("assign_const", "6.5.16p2 6.5.2.4p1 6.5.3.1p1")
def _(r, n):
    lv = n.pick("C")
    return alt(r,
               (S(f"{lv} = 1;"), S(f"{n.pick('M')} = 1;")),
               (S(f"{lv} += 1;"), S(f"{n.pick('M')} += 1;")),
               (S(f"++{lv};"), S(f"++{n.pick('M')};")),
               (S(f"{lv}--;"), S(f"{n.pick('M')}--;")),
               (S("cs = gs;"), S("s = cs;")),
               (F(f"struct C{n.k} {{ const int a; int b; }} x{n.k}, y{n.k};") | S(f"x{n.k} = y{n.k};"),
                F(f"struct C{n.k} {{ const int a; int b; }} x{n.k}, y{n.k};") | S(f"x{n.k}.b = y{n.k}.a;")),
               (S("cp = 0; *cp = 2;"), S("cp = 0; p = (int *)cp;")))


@breaker("assign_lvalue", "6.5.16p2 6.5.2.4p1 6.5.3.1p1")
def _(r, n):
    rv = n.pick("R")
    return alt(r,
               (S(f"{rv} = 1;"), S(f"{n.pick('M')} = 1;")),
               (S(f"{rv} *= 2;"), S(f"{n.pick('M')} *= 2;")),
               (S(f"++{rv};"), S(f"{n.pick('M')}++;")),
               (S(f"{rv}--;"), S(f"--{n.pick('M')};")),
               (S("a = ga;"), S("a[0] = ga[0];")),
               (S(f"{n.pick('N')} = 0;"), S("gp = 0;")),
               (S("sret() = s;"), S("s = sret();")),
               (S("(i ? s : gs).a = 1;"), S("(i ? ps : &gs)->a = 1;")))


@breaker("incdec_type", "6.5.2.4p1 6.5.3.1p1")
def _(r, n):
    op = r.choice(["++", "--"])
    return (S(r.choice([f"{n.pick('S')}{op};", f"{op}un;", f"{op}a;", f"sf{op};"]).replace("sret()", "s")),
            S(r.choice([f"p{op};", f"{op}d;", f"f{op};", f"{op}gp;"])))


@breaker("compound_type", "6.5.16.2p1")
def _(r, n):
    return alt(r,
               (S(f"p += {n.pick('F')};"), S(f"p += {n.pick('I')};")),
               (S("p *= 2;"), S("p -= 2;")),
               (S(f"{r.choice(['d', 'f', 'gd'])} %= 2;"), S("d /= 2;")),
               (S(f"{r.choice(['d', 'f'])} <<= 1;"), S("u <<= 1;")),
               (S("s += 1;"), S("s.a += 1;")),
               (S("p += p;"), S("i += *p;")),
               (S("d &= 1;"), S("ll |= 1;")),
               (S(f"i += {n.pick('S')};"), S(f"i += {n.pick('F')};")))


@breaker("undeclared", "6.5.1p2")
def _(r, n):
    return alt(r,
               (S(ex(r, f"zz{n.k}")), S(ex(r, "g"))),
               (S(f"zz{n.k} = 1;"), S("g = 1;")),
               (S(ex(r, f"zz{n.k}(1)")), S(ex(r, "sf(1)"))),
               (S(ex(r, f"s.a + zz{n.k}")), S(ex(r, "s.a + E2"))),
               (F(f"int *ip{n.k} = &zz{n.k};"), F(f"int *ip{n.k} = &ga[1];")),
               (F(f"static int iv{n.k} = sizeof zz{n.k};"), F(f"static int iv{n.k} = sizeof g;")))


@breaker("void_value", "6.3.2.2p1")
def _(r, n):
    return alt(r,
               (S("i = vv();"), S("vv();")),
               (S(ex(r, "vv() + 1")), S(ex(r, "(vv(), 1)"))),
               (S("if (vv()) i++;"), S("if ((vv(), 1)) i++;")),
               (S("i = (void)0;"), S("(void)0;")),
               (S("sf(vv());"), S("sf((vv(), 2));")))


@breaker("va_start_fixed", "7.15.1.4p1")
def _(r, n):
    body = "{ va_list ap; va_start(ap, n); va_end(ap); return n; }"
    return (T("#include <stdarg.h>") | F(f"int vs{n.k}(int n) {body}"),
            T("#include <stdarg.h>") | F(f"int vs{n.k}(int n, ...) {body}"))


@breaker("compound_literal", "6.5.2.5p1 6.7.8p2 (A.2.1)")
def _(r, n):
    return alt(r,
               (S(ex(r, "(int){}")), S(ex(r, "(int){ 1 }"))),
               (S(ex(r, "(struct S){ }")), S(ex(r, "(struct S){ 0 }"))),
               (S(ex(r, "(int[1]){ 1, 2 }")), S(ex(r, "(int[]){ 1, 2 }"))),
               (S(ex(r, "(struct Inc){ 0 }")), S(ex(r, "(struct S){ .b = 2 }.b"))),
               (S(ex(r, "(int (void)){ 0 }")), S(ex(r, "(int *[1]){ p }"))),
               (S(ex(r, f"(int[{n.pick('I')}]){{ 0 }}")), S(ex(r, "(int[2]){ [1] = 3 }"))),
               (F(f"int *cl{n.k} = (int[]){{ g }};"), F(f"int *cl{n.k} = (int[]){{ 1 }};")))


@breaker("complex_ops", "6.5.2.4p1 6.5.3.1p1 6.5.3.3p1")
def _(r, n):
    z = f"float _Complex z{n.k} = 1.0f;"
    return alt(r,
               (S(f"{z} z{n.k}++;"), S(f"{z} z{n.k} += 1.0f;")),
               (S(f"{z} --z{n.k};"), S(f"{z} z{n.k} = z{n.k} * z{n.k};")),
               (S(f"{z} (void)~z{n.k};"), S(f"{z} (void)-z{n.k};")),
               (S(f"{z} (void)(z{n.k} < z{n.k});"), S(f"{z} (void)(z{n.k} == z{n.k});")),
               (S(f"{z} (void)(z{n.k} % 2);"), S(f"{z} (void)!z{n.k};")))


# 6.7 Declarations.

@breaker("storage_two", "6.7.1p2")
def _(r, n):
    return alt(r,
               (F(f"static extern int x{n.k};"), F(f"static int x{n.k};")),
               (F(f"typedef static int T{n.k};"), F(f"typedef int T{n.k};")),
               (F(f"extern typedef int T{n.k};"), F(f"extern int x{n.k};")),
               (S(f"auto register int x{n.k} = 0;"), S(f"register int x{n.k} = 0;")),
               (S(f"static auto int x{n.k};"), S(f"auto int x{n.k};")),
               (S(f"extern static int x{n.k};"), S(f"static int x{n.k};")))


@breaker("storage_file", "6.9p2")
def _(r, n):
    return alt(r,
               (F(f"auto int x{n.k};"), F(f"int x{n.k};")),
               (F(f"register int x{n.k};"), F(f"static int x{n.k};")),
               (F(f"auto int fa{n.k}(void) {{ return 0; }}"), F(f"int fa{n.k}(void) {{ return 0; }}")),
               (F(f"register int fa{n.k}(void);"), F(f"extern int fa{n.k}(void);")))


@breaker("redecl_type", "6.7p4")
def _(r, n):
    return alt(r,
               (F(f"int x{n.k}; double x{n.k};"), F(f"int x{n.k}; extern int x{n.k};")),
               (F(f"extern int x{n.k}; extern long x{n.k};"), F(f"extern int x{n.k}; extern signed x{n.k};")),
               (F(f"int f{n.k}(int); int f{n.k}(double);"), F(f"int f{n.k}(int); int f{n.k}(int q);")),
               (F(f"int f{n.k}(void); int f{n.k}(int);"), F(f"int f{n.k}(); int f{n.k}(int);")),
               (F(f"int a{n.k}[2]; int a{n.k}[3];"), F(f"int a{n.k}[]; int a{n.k}[3];")),
               (F(f"int *x{n.k}; const int *x{n.k};"), F(f"int *x{n.k}; int *x{n.k};")),
               (F(f"int f{n.k}(int *); int f{n.k}(const int *);"), F(f"int f{n.k}(int *); int f{n.k}(int *const);")),
               (S(f"extern int x{n.k}; {{ extern double x{n.k}; }}"), S(f"extern int x{n.k}; {{ extern int x{n.k}; }}")))


@breaker("redecl_scope", "6.7p3")
def _(r, n):
    return alt(r,
               (S(f"int x{n.k}; int x{n.k};"), S(f"int x{n.k}; {{ int x{n.k}; (void)x{n.k}; }}")),
               (S(f"typedef int T{n.k}; int T{n.k};"), S(f"typedef int T{n.k}; {{ int T{n.k}; (void)T{n.k}; }}")),
               (F(f"typedef int T{n.k}; typedef double T{n.k};"), F(f"typedef int T{n.k}; typedef T{n.k} U{n.k};")),
               (F(f"typedef int T{n.k}; typedef int T{n.k};"), F(f"typedef int T{n.k};")),
               (F(f"enum {{ A{n.k}, A{n.k} }};"), F(f"enum {{ A{n.k}, B{n.k} = A{n.k} }};")),
               (F(f"enum {{ Q{n.k} }}; int Q{n.k};"), F(f"enum {{ Q{n.k} }}; int q{n.k};")),
               (F(f"struct D{n.k} {{ int a; double a; }};"), F(f"struct D{n.k} {{ int a; double b; }};")),
               (F(f"int T{n.k}; typedef int T{n.k};"), F(f"int T{n.k}; void tf{n.k}(void) {{ typedef int T{n.k}; }}")),
               (S(f"static int x{n.k}; extern int x{n.k};"), S(f"extern int x{n.k}; extern int x{n.k};")),
               (F(f"int pf{n.k}(int a) {{ int a = 0; return a; }}"), F(f"int pf{n.k}(int a) {{ {{ int a = 0; return a; }} }}")))


@breaker("inline_use", "6.7.4p1 6.7.4p3")
def _(r, n):
    return alt(r,
               (F(f"inline int x{n.k};"), F(f"static inline int f{n.k}(void) {{ return 0; }}")),
               (S(f"inline int x{n.k} = 0;"), S(f"int x{n.k} = 0;")),
               (F(f"int f{n.k}(inline int a) {{ return a; }}"), F(f"inline int f{n.k}(int a) {{ return a; }}")),
               (F(f"inline typedef int T{n.k};"), F(f"typedef int T{n.k};")),
               (F(f"inline struct D{n.k} {{ int a; }};"), F(f"struct D{n.k} {{ int a; }};")),
               (F(f"inline int f{n.k}(void) {{ static int s = 0; return s++; }}"),
                F(f"static inline int f{n.k}(void) {{ static int s = 0; return s++; }}")),
               (F(f"static int sg{n.k}; inline int f{n.k}(void) {{ return sg{n.k}; }}"),
                F(f"static int sg{n.k}; static inline int f{n.k}(void) {{ return sg{n.k}; }}")),
               (F(f"int f{n.k}(int (*q)(inline int));"), F(f"int f{n.k}(int (*q)(int));")))


@breaker("param_list", "6.7.5.3p2 6.7.5.3p10")
def _(r, n):
    return alt(r,
               (F(f"int f{n.k}(const void);"), F(f"int f{n.k}(void);")),
               (F(f"int f{n.k}(void, int);"), F(f"int f{n.k}(int, int);")),
               (F(f"int f{n.k}(int, void);"), F(f"int f{n.k}(int, void *);")),
               (F(f"int f{n.k}(void x);"), F(f"int f{n.k}(void *x);")),
               (F(f"int f{n.k}(static int a);"), F(f"int f{n.k}(register int a);")),
               (F(f"int f{n.k}(extern int a);"), F(f"int f{n.k}(const int a);")),
               (F(f"int f{n.k}(auto int a);"), F(f"int f{n.k}(volatile int a);")),
               (F(f"int f{n.k}(typedef int a);"), F(f"int f{n.k}(T a);")),
               (F(f"int f{n.k}(...);"), F(f"int f{n.k}(int a, ...);")),
               (F(f"int f{n.k}(int a, ..., int b);"), F(f"int f{n.k}(int a, int b, ...);")),
               (F(f"int f{n.k}(int a = 1);"), F(f"int f{n.k}(int a[1]);")),
               (F(f"int f{n.k}(int a, int a);"), F(f"int f{n.k}(int a, int b);")))


@breaker("array_decl", "6.7.5.2p1 6.7.5.2p2")
def _(r, n):
    return alt(r,
               (F(f"int a{n.k}[0];"), F(f"int a{n.k}[1];")),
               (F(f"int a{n.k}[-1];"), F(f"int a{n.k}[1 - 0];")),
               (F(f"int a{n.k}[2.0];"), F(f"int a{n.k}[(int)2.0];")),
               (F(f"void a{n.k}[2];"), F(f"void *a{n.k}[2];")),
               (F(f"struct Inc a{n.k}[2];"), F(f"struct Inc *a{n.k}[2];")),
               (F(f"int (a{n.k}[2])(void);"), F(f"int (*a{n.k}[2])(void);")),
               (F(f"int a{n.k}[g];"), F(f"int a{n.k}[sizeof g];")),
               (F(f"static int a{n.k}[cg];"), F(f"static int a{n.k}[E2];")),
               (S(f"static int v{n.k}[i];"), S(f"int v{n.k}[i + 1]; (void)v{n.k};")),
               (S(f"extern int v{n.k}[i];"), S(f"extern int v{n.k}[2];")),
               (F(f"int a{n.k}[][2] = {{ 0 }}; int b{n.k}[2][];"), F(f"int a{n.k}[][2] = {{ 0 }};")),
               (F(f"struct V{n.k} {{ int n; int v[g]; }};"), F(f"struct V{n.k} {{ int n; int v[]; }};")),
               (F(f"int a{n.k}[static 2];"), F(f"int f{n.k}(int a[static 2]);")),
               (F(f"int f{n.k}(int a[const 2][const 2]);"), F(f"int f{n.k}(int a[const 2][2]);")),
               (S(f"int v{n.k}[*];"), F(f"int f{n.k}(int n, int v[*]);")))


@breaker("fn_return", "6.7.5.3p1")
def _(r, n):
    return alt(r,
               (F(f"int f{n.k}(void)[2];"), F(f"int (*f{n.k}(void))[2];")),
               (F(f"int f{n.k}(void)(void);"), F(f"int (*f{n.k}(void))(void);")),
               (F(f"typedef int A{n.k}[2]; A{n.k} f{n.k}(void);"), F(f"typedef int A{n.k}[2]; A{n.k} *f{n.k}(void);")),
               (F(f"typedef int G{n.k}(void); G{n.k} f{n.k}(void);"), F(f"typedef int G{n.k}(void); G{n.k} *f{n.k}(void);")))


@breaker("struct_member", "6.7.2.1p2")
def _(r, n):
    return alt(r,
               (F(f"struct M{n.k} {{ int a; void b(void); }};"), F(f"struct M{n.k} {{ int a; void (*b)(void); }};")),
               (F(f"struct M{n.k} {{ struct Inc x; }};"), F(f"struct M{n.k} {{ struct Inc *x; }};")),
               (F(f"struct M{n.k} {{ int a; struct M{n.k} self; }};"), F(f"struct M{n.k} {{ int a; struct M{n.k} *self; }};")),
               (F(f"struct M{n.k} {{ int v[]; }};"), F(f"struct M{n.k} {{ int n; int v[]; }};")),
               (F(f"struct M{n.k} {{ int v[]; int a; }};"), F(f"struct M{n.k} {{ int a; int v[1]; }};")),
               (F(f"struct M{n.k} {{ int a; void v; }};"), F(f"struct M{n.k} {{ int a; void *v; }};")),
               (F(f"struct M{n.k} {{ int n; int v[]; }}; struct N{n.k} {{ struct M{n.k} m[2]; }};"),
                F(f"struct M{n.k} {{ int n; int v[]; }}; struct N{n.k} {{ struct M{n.k} *m[2]; }};")),
               (F(f"struct M{n.k} {{ int a; static int b; }};"), F(f"struct M{n.k} {{ int a; const int b; }};")),
               (F(f"union M{n.k} {{ int a; int v[]; }};"), F(f"union M{n.k} {{ int a; int v[1]; }};")),
               (F(f"struct M{n.k} {{ }};"), F(f"struct M{n.k} {{ int a; }};")),
               (F(f"struct M{n.k} {{ int a }};"), F(f"struct M{n.k} {{ int a; }};")))


@breaker("bitfield_decl", "6.7.2.1p3 6.7.2.1p4")
def _(r, n):
    w = r.choice(["33", "-1", "0", "g", "1.5", "cg", "(int)2.5 + 31"])
    t = r.choice(["int", "unsigned", "signed int"])
    return alt(r,
               (F(f"struct B{n.k} {{ {t} f : {w}; }};"), F(f"struct B{n.k} {{ {t} f : 3; {t} : 0; }};")),
               (F(f"struct B{n.k} {{ double f : 2; }};"), F(f"struct B{n.k} {{ _Bool f : 1; }};")),
               (F(f"struct B{n.k} {{ _Bool f : 2; }};"), F(f"struct B{n.k} {{ unsigned f : 32; }};")),
               (F(f"struct B{n.k} {{ int *f : 3; }};"), F(f"struct B{n.k} {{ int : 3; int f : 1; }};")),
               (F(f"struct B{n.k} {{ struct S f : 1; }};"), F(f"struct B{n.k} {{ const int f : 4; }};")),
               (F(f"struct B{n.k} {{ int f[2] : 1; }};"), F(f"struct B{n.k} {{ int f : sizeof(int); }};")))


@breaker("tag_decl", "6.7.2.3p1 6.7.2.3p2")
def _(r, n):
    return alt(r,
               (F(f"struct Z{n.k} {{ int a; }}; struct Z{n.k} {{ int b; }};"), F(f"struct Z{n.k}; struct Z{n.k} {{ int a; }};")),
               (F(f"union Z{n.k} {{ int a; }}; struct Z{n.k} *z{n.k};"), F(f"union Z{n.k} {{ int a; }}; union Z{n.k} *z{n.k};")),
               (F(f"enum Z{n.k} {{ X{n.k} }}; struct Z{n.k} *z{n.k};"), F(f"enum Z{n.k} {{ X{n.k} }}; enum Z{n.k} z{n.k};")),
               (F(f"enum Z{n.k} {{ X{n.k} }}; enum Z{n.k} {{ Y{n.k} }};"), F(f"enum Z{n.k} {{ X{n.k} }}; enum W{n.k} {{ Y{n.k} }};")),
               (F(f"struct S {{ int q; }};"), S("{ struct S { int q; } t; t.q = 1; }")),
               (F(f"enum Z{n.k} z{n.k};"), F(f"struct Z{n.k} *z{n.k};")),
               (S(f"struct Z{n.k} {{ int a; }} z{n.k}; struct Z{n.k} {{ int a; }} y{n.k};"),
                S(f"struct Z{n.k} {{ int a; }} z{n.k}; {{ struct Z{n.k} {{ int a; }} y{n.k}; (void)y{n.k}; }}")))


@breaker("enum_value", "6.7.2.2p2")
def _(r, n):
    return alt(r,
               (F(f"enum {{ X{n.k} = g }};"), F(f"enum {{ X{n.k} = sizeof g }};")),
               (F(f"enum {{ X{n.k} = 1.5 }};"), F(f"enum {{ X{n.k} = (int)1.5 }};")),
               (F(f"enum {{ X{n.k} = 0x80000000 }};"), F(f"enum {{ X{n.k} = 0x7fffffff }};")),
               (F(f"enum {{ X{n.k} = 2147483647, Y{n.k} }};"), F(f"enum {{ X{n.k} = -2147483647 - 1, Y{n.k} }};")),
               (F(f"enum {{ X{n.k} = cg }};"), F(f"enum {{ X{n.k} = E2 * 2 }};")),
               (F(f"enum {{ X{n.k} = sf(1) }};"), F(f"enum {{ X{n.k} = 1 ? 2 : 3 }};")),
               (F(f"enum {{ X{n.k} = (int)&g }};"), F(f"enum {{ X{n.k} = 'a' }};")),
               (F(f"enum {{ X{n.k} = 1LL << 40 }};"), F(f"enum {{ X{n.k} = (int)(1LL << 20) }};")),
               (F(f"enum {{ X{n.k}, }}; enum {{ , }};"), F(f"enum {{ X{n.k}, }};")),
               (F(f"enum {{ }};"), F(f"enum {{ X{n.k} }};")))


@breaker("type_specifiers", "6.7.2p2")
def _(r, n):
    bad = r.choice(["int double", "long long long", "signed unsigned", "short char", "void int", "long float",
                    "struct S int", "_Bool long", "short double", "unsigned float", "signed double",
                    "char char", "int int", "short long", "enum E int", "T int", "double double", "unsigned _Bool",
                    "_Bool _Bool", "float _Complex _Complex", "_Complex int", "_Complex"])
    good = r.choice(["long long int", "unsigned short int", "long double", "signed char", "short",
                     "long unsigned long", "int long signed", "unsigned", "signed", "double _Complex", "char signed"])
    return alt(r, (F(f"{bad} x{n.k};"), F(f"{good} x{n.k};")),
               (S(f"{bad} x{n.k};"), S(f"{good} x{n.k}; (void)x{n.k};")))


@breaker("type_missing", "6.7.2p2")
def _(r, n):
    return alt(r,
               (F(f"x{n.k};"), F(f"int x{n.k};")),
               (F(f"static x{n.k};"), F(f"static int x{n.k};")),
               (F(f"const x{n.k} = 1;"), F(f"const int x{n.k} = 1;")),
               (S(f"register r{n.k} = 1;"), S(f"register int r{n.k} = 1; (void)r{n.k};")),
               (F(f"f{n.k}(void) {{ return 0; }}"), F(f"int f{n.k}(void) {{ return 0; }}")),
               (F(f"int f{n.k}(a, b) int a; {{ return a + b; }}"), F(f"int f{n.k}(a, b) int a, b; {{ return a + b; }}")),
               (F(f"int f{n.k}(const);"), F(f"int f{n.k}(const int);")),
               (F(f"struct Q{n.k} {{ const a; }};"), F(f"struct Q{n.k} {{ const int a; }};")))


@breaker("qualifier_use", "6.7.3p2 6.7.3p8")
def _(r, n):
    return alt(r,
               (F(f"restrict int x{n.k};"), F(f"int *restrict x{n.k};")),
               (F(f"int restrict *x{n.k};"), F(f"int *const restrict x{n.k};")),
               (F(f"restrict struct S *x{n.k};"), F(f"struct S *restrict x{n.k};")),
               (F(f"int (*restrict x{n.k})(void);"), F(f"int (*const x{n.k})(void) = 0;")),
               (F(f"typedef int G{n.k}(void); const G{n.k} f{n.k};"), F(f"typedef int G{n.k}(void); G{n.k} f{n.k};")),
               (F(f"typedef int R{n.k}; restrict R{n.k} x{n.k};"), F(f"typedef int *R{n.k}; restrict R{n.k} x{n.k};")),
               (F(f"int f{n.k}(int restrict a);"), F(f"int f{n.k}(int *restrict a);")),
               (F(f"const const int x{n.k} = 1;"), F(f"const volatile int x{n.k} = 1;")))


@breaker("qualifier_discard", "6.5.16.1p1")
def _(r, n):
    return alt(r,
               (S(f"int *q{n.k} = &cg; (void)q{n.k};"), S(f"const int *q{n.k} = &cg; (void)q{n.k};")),
               (S("p = cp;"), S("cp = p;")),
               (F(f"static int tq{n.k}(int *q) {{ return *q; }}") | S(ex(r, f"tq{n.k}(cp)")),
                F(f"static int tq{n.k}(const int *q) {{ return *q; }}") | S(ex(r, f"tq{n.k}(p)"))),
               (S(f"int **pp{n.k} = &p; const int **qq{n.k} = pp{n.k}; (void)qq{n.k};"),
                S(f"int **pp{n.k} = &p; int *const *qq{n.k} = pp{n.k}; (void)qq{n.k};")),
               (S(f"struct S *q{n.k} = &cs; (void)q{n.k};"), S(f"const struct S *q{n.k} = &gs; (void)q{n.k};")))


@breaker("void_object", "6.7p7 6.9.2p3")
def _(r, n):
    return alt(r,
               (F(f"void x{n.k};"), F(f"void *x{n.k};")),
               (S(f"void v{n.k};"), S(f"void *v{n.k} = 0; (void)v{n.k};")),
               (F(f"static void x{n.k};"), F(f"extern void *x{n.k};")),
               (F(f"struct Inc x{n.k} = {{ 0 }};"), F(f"extern struct Inc x{n.k};")),
               (S(f"struct Inc v{n.k};"), S(f"struct Inc *v{n.k} = 0; (void)v{n.k};")),
               (F(f"static struct Inc x{n.k};"), F(f"struct Inc *x{n.k};")),
               (S(f"union W{n.k} v{n.k};"), S(f"union W{n.k} *v{n.k} = 0; (void)v{n.k};")))


# 6.7.8 Initialization.

@breaker("init_scope", "6.7.8p3 6.7.8p5 6.7.7p3")
def _(r, n):
    return alt(r,
               (S(f"extern int e{n.k} = 1;"), S(f"extern int e{n.k};")),
               (F(f"typedef int T{n.k} = 1;"), F(f"typedef int T{n.k};")),
               (F(f"int f{n.k}(void) = 0;"), F(f"int (*f{n.k})(void) = 0;")),
               (F(f"extern int f{n.k}(void) = sf;"), F(f"int (*f{n.k})(int) = sf;")))


@breaker("init_constant", "6.7.8p4 6.6p7 6.6p9")
def _(r, n):
    return alt(r,
               (F(f"int x{n.k} = g;"), F(f"int x{n.k} = sizeof g;")),
               (F(f"int x{n.k} = sf(1);"), F(f"int (*x{n.k})(int) = &sf;")),
               (F(f"double d{n.k} = gd;"), F(f"double d{n.k} = 1.0 / 3;")),
               (F(f"int x{n.k} = cg;"), F(f"const int *x{n.k} = &cg;")),
               (S(f"static int s{n.k} = i;"), S(f"static int s{n.k} = E2;")),
               (S(f"static int *s{n.k} = &i;"), S(f"static int *s{n.k} = &g;")),
               (F(f"int *x{n.k} = &ga[g];"), F(f"int *x{n.k} = &ga[3];")),
               (F(f"int x{n.k} = (int)&g;"), F(f"long x{n.k} = (long)0;")),
               (F(f"short x{n.k} = (short)&g;"), F(f"int *x{n.k} = (int *)&gd;")),
               (F(f"int x{n.k}[2] = {{ 1, g }};"), F(f"int x{n.k}[2] = {{ 1, E1 }};")),
               (F(f"struct S x{n.k} = {{ .a = g }};"), F(f"struct S x{n.k} = {{ .a = sizeof gs }};")),
               (F(f"int x{n.k} = (1, 2);"), F(f"int x{n.k} = (1 ? 2 : (0, 3));")),
               (F(f"int *x{n.k} = &ga[0] + g;"), F(f"int *x{n.k} = &ga[0] + 2;")),
               (F(f"int x{n.k} = &ga[1] - &ga[0];"), F(f"int x{n.k} = sizeof ga / sizeof ga[0];")),
               (F(f"int *x{n.k} = (int *)((char *)&g + g);"), F(f"int *x{n.k} = (int *)((char *)&ga + 4);")),
               (F(f"float x{n.k} = (float)(int)&g;"), F(f"float x{n.k} = (float)1 / 3;")))


@breaker("init_excess", "6.7.8p2")
def _(r, n):
    return alt(r,
               (F(f"int x{n.k}[2] = {{ 1, 2, 3 }};"), F(f"int x{n.k}[2] = {{ 1, 2 }};")),
               (F(f"struct S x{n.k} = {{ 1, 2, 3, 4, 5 }};"), F(f"struct S x{n.k} = {{ 1, 2, 3, 4 }};")),
               (F(f"int x{n.k} = {{ 1, 2 }};"), F(f"int x{n.k} = {{ 1 }};")),
               (F(f"char c{n.k}[2] = \"abc\";"), F(f"char c{n.k}[3] = \"abc\";")),
               (F(f"union U x{n.k} = {{ 1, 2 }};"), F(f"union U x{n.k} = {{ .f = 2 }};")),
               (S(f"int x{n.k}[1][2] = {{ {{ 1, 2, 3 }} }};"), S(f"int x{n.k}[2][2] = {{ 1, 2, 3 }};")),
               (S(f"struct S x{n.k} = {{ 1, 2, 3, 4, 5 }};"), S(f"struct S x{n.k} = {{ 1 }};")),
               (F(f"int x{n.k} = {{ }};"), F(f"int x{n.k} = {{ 0 }};")),
               (F(f"int x{n.k}[] = {{ }};"), F(f"int x{n.k}[] = {{ 0 }};")),
               (F(f"char c{n.k}[1][2] = {{ \"abc\" }};"), F(f"char c{n.k}[2][2] = {{ \"a\", \"b\" }};")),
               # A scalar's initializer braced twice is undefined (6.7.8p11),
               # no twin.
               (F(f"int x{n.k} = {{ {{ 1 }} }}; int y{n.k} = {{ {{ 1 }}, 2 }};"), F(f"int x{n.k} = {{ 1 }};")))


@breaker("init_designator", "6.7.8p6 6.7.8p7")
def _(r, n):
    return alt(r,
               (F(f"int x{n.k}[3] = {{ [3] = 1 }};"), F(f"int x{n.k}[3] = {{ [2] = 1 }};")),
               (F(f"int x{n.k}[3] = {{ [-1] = 1 }};"), F(f"int x{n.k}[] = {{ [4] = 1 }};")),
               (F(f"int x{n.k}[3] = {{ [g] = 1 }};"), F(f"int x{n.k}[3] = {{ [E2] = 1 }};")),
               (F(f"struct S x{n.k} = {{ .zz = 1 }};"), F(f"struct S x{n.k} = {{ .b = 2, .a = 1 }};")),
               (F(f"struct S x{n.k} = {{ [0] = 1 }};"), F(f"struct S x{n.k} = {{ .d = 1.5 }};")),
               (F(f"int x{n.k}[2] = {{ .a = 1 }};"), F(f"int x{n.k}[2] = {{ [1] = 1, [0] = 2 }};")),
               (F(f"int x{n.k}[3] = {{ [1.0] = 1 }};"), F(f"int x{n.k}[3] = {{ [(int)1.0] = 1 }};")),
               (F(f"struct S x{n.k}[2] = {{ [1].zz = 1 }};"), F(f"struct S x{n.k}[2] = {{ [1].b = 1 }};")),
               (S(f"int x{n.k}[3] = {{ [i] = 1 }};"), S(f"int x{n.k}[3] = {{ [1] = i }};")),
               (F(f"int x{n.k} = {{ .a = 1 }};"), F(f"int x{n.k} = {{ 1 }};")),
               (F(f"int x{n.k}[2] = {{ [0] = 1, [2] = 2 }};"), F(f"int x{n.k}[2] = {{ [0] = 1, [1] = 2 }};")),
               (F(f"union U x{n.k} = {{ .zz = 1 }};"), F(f"union U x{n.k} = {{ .i = 1 }};")))


@breaker("init_type", "6.7.8p11 6.7.8p13 6.7.8p14 6.7.8p16")
def _(r, n):
    return alt(r,
               (S(f"int x{n.k} = s;"), S(f"int x{n.k} = s.a;")),
               (S(f"struct S x{n.k} = i;"), S(f"struct S x{n.k} = s;")),
               (S(f"int x{n.k}[2] = a;"), S(f"int *x{n.k} = a;")),
               (S(f"int *x{n.k} = d;"), S(f"int *x{n.k} = 0;")),
               (S(f"int x{n.k}[2] = 5;"), S(f"int x{n.k}[2] = {{ 5 }};")),
               (F(f"int x{n.k}[3] = \"ab\";"), F(f"char x{n.k}[3] = \"ab\";")),
               (F(f"char x{n.k}[3] = L\"ab\";"), F(f"char x{n.k}[3] = {{ \"ab\" }};")),
               (F(f"int x{n.k} = \"ab\";"), F(f"const char *x{n.k} = \"ab\";")),
               (F(f"struct S x{n.k} = {{ {{ 1, 2 }} }};"), F(f"struct S x{n.k} = {{ {{ 1 }} }};")),
               (F(f"double x{n.k} = &g;"), F(f"double x{n.k} = 'a';")),
               (F(f"struct S x{n.k} = 1;"), F(f"struct S x{n.k} = {{ 1 }};")),
               (S(f"union U x{n.k} = s;"), S(f"union U x{n.k} = un;")),
               (F(f"int x{n.k}[2] = {{ gs }};"), F(f"int x{n.k}[2] = {{ 1.5 }};")),
               (F(f"char *x{n.k}[] = \"ab\";"), F(f"char *x{n.k}[] = {{ \"ab\" }};")))


# 6.8 Statements.

@breaker("jump_outside", "6.8.6.2p1 6.8.6.3p1", flat=True)
def _(r, n):
    return alt(r,
               (S("break;"), S("while (i < 0) break;")),
               (S("continue;"), S("do { continue; } while (0);")),
               (S("switch (i) { case 0: continue; }"), S("for (;;) { switch (i) { case 0: break; } break; }")),
               (S("if (i) break;"), S("switch (i) { case 1: if (i) break; }")))


@breaker("label_case", "6.8.1p2 6.8.4.2p3", flat=True)
def _(r, n):
    return alt(r,
               (S("case 1: ;"), S("switch (i) { case 1: ; }")),
               (S("default: ;"), S("switch (i) { default: ; }")),
               (S(f"switch (i) {{ case {n.pick('M')}: break; }}"), S("switch (i) { case E1: break; }")),
               (S("switch (i) { case 1.5: break; }"), S("switch (i) { case (int)1.5: break; }")),
               (S("switch (i) { case 1: case 1: break; }"), S("switch (i) { case 1: case 2: break; }")),
               (S("switch (i) { case 2: case 1 + 1: break; }"), S("switch (i) { case 2: case 1 - 1: break; }")),
               (S("switch (i) { default: default: break; }"), S("switch (i) { default: switch (u) { default: break; } }")),
               (S("switch (i) { case E1: case 1: break; }"), S("switch (i) { case E1: case E2: break; }")),
               (S("switch (u) { case 1: case 1u: break; }"), S("switch (u) { case 1: case -1: break; }")),
               (S("switch (i) { case 0x100000001LL: case 1: break; }"), S("switch (i) { case 0x100000001LL: break; }")),
               (S("switch (i) { case sf(1): break; }"), S("switch (i) { case sizeof sf(1): break; }")),
               (S("switch (i) { case 1 ... 2: break; }"), S("switch (i) { case 1: case 2: break; }")))


@breaker("switch_type", "6.8.4.2p1 6.8.4.1p1 6.8.5p2", flat=True)
def _(r, n):
    return alt(r,
               (S(f"switch ({n.pick('F')}) {{ default: ; }}"), S(f"switch ({n.pick('I')}) {{ default: ; }}")),
               (S("switch (p) { default: ; }"), S("switch ((int)p) { default: ; }")),
               (S(f"switch ({n.pick('S')}) {{ default: ; }}"), S("switch (ll) { default: ; }")),
               (S(f"if ({n.pick('S')}) i++;"), S(f"if ({n.pick('P')}) i++;")),
               (S("while (un) break;"), S(f"while ({n.pick('F')}) break;")),
               (S(f"for (; {n.pick('S')}; ) break;"), S("for (; p; ) break;")),
               (S("do ; while (s);"), S("do ; while (0);")),
               (S("if (vv()) ;"), S("if (sf(1)) ;")))


@breaker("goto_label", "6.8.6.1p1 6.8.1p3 6.2.1p3", flat=True)
def _(r, n):
    return alt(r,
               (S(f"goto L{n.k};"), S(f"goto L{n.k}; L{n.k}: ;")),
               (S(f"L{n.k}: ; L{n.k}: ;"), S(f"L{n.k}: ; M{n.k}: ;")),
               (S(f"{{ L{n.k}: ; }} {{ L{n.k}: ; }}"), S(f"{{ L{n.k}: ; }} goto L{n.k};")),
               (S(f"goto L{n.k}; {{ int v{n.k}[i + 1]; L{n.k}: (void)v{n.k}; }}"),
                S(f"{{ int v{n.k}[i + 1]; goto L{n.k}; L{n.k}: (void)v{n.k}; }}")),
               (S(f"goto *&&L{n.k}; L{n.k}: ;"), S(f"goto L{n.k}; L{n.k}: ;")),
               (S(f"goto {n.pick('I')};"), S(f"if (i) goto L{n.k}; L{n.k}: i++;")))


@breaker("label_place", "6.8.1p1 (A.2.3)", flat=True)
def _(r, n):
    return alt(r,
               (S(f"{{ L{n.k}: }}"), S(f"{{ L{n.k}: ; }}")),
               (S("switch (i) { case 0: }"), S("switch (i) { case 0: ; }")),
               (S("switch (i) { default: }"), S("switch (i) { default: break; }")),
               (S(f"L{n.k}: int x{n.k} = 0; (void)x{n.k};"), S(f"L{n.k}: ; int x{n.k} = 0; (void)x{n.k};")),
               (S("switch (i) { case 1: int x = 0; (void)x; }"), S("switch (i) { case 1: { int x = 0; (void)x; } }")))


@breaker("return_stmt", "6.8.6.4p1")
def _(r, n):
    return alt(r,
               (F(f"void r{n.k}(void) {{ return 1; }}"), F(f"void r{n.k}(void) {{ return; }}")),
               (F(f"int r{n.k}(void) {{ return; }}"), F(f"int r{n.k}(void) {{ return 0; }}")),
               (F(f"void r{n.k}(void) {{ return vv(); }}"), F(f"void r{n.k}(void) {{ vv(); return; }}")),
               (F(f"int r{n.k}(void) {{ return gs; }}"), F(f"int r{n.k}(void) {{ return gs.a; }}")),
               (F(f"struct S r{n.k}(void) {{ return 1; }}"), F(f"struct S r{n.k}(void) {{ return gs; }}")),
               (F(f"int *r{n.k}(void) {{ return gd; }}"), F(f"int *r{n.k}(void) {{ return 0; }}")),
               (F(f"int r{n.k}(void) {{ return ga; }}"), F(f"int r{n.k}(void) {{ return *ga; }}")),
               (F(f"double r{n.k}(void) {{ return gp; }}"), F(f"double r{n.k}(void) {{ return g; }}")))


@breaker("for_decl", "6.8.5p3")
def _(r, n):
    return alt(r,
               (S("for (static int j = 0; j < 1; j++) ;"), S("for (int j = 0; j < 1; j++) ;")),
               (S("for (extern int j; ; ) break;"), S("for (register int j = 0; j < 1; j++) ;")),
               (S("for (typedef int j; ; ) break;"), S("for (int j = 0, k = 1; j < k; j++) ;")),
               (S("for (struct Y { int q; } y = { 0 }; y.q; ) break;"), S("for (struct S y = { 0 }; y.a; ) break;")),
               (S("for (int sfn(void); ; ) break;"), S("for (int *q = p; q; ) break;")))


# 6.9 External definitions.

@breaker("fn_definition", "6.9.1p2 6.9.1p3 6.9.1p4 6.9.1p5")
def _(r, n):
    return alt(r,
               (F(f"typedef int G{n.k}(void); G{n.k} f{n.k} {{ return 0; }}"),
                F(f"typedef int G{n.k}(void); G{n.k} f{n.k}; int f{n.k}(void) {{ return 0; }}")),
               (F(f"register int f{n.k}(void) {{ return 0; }}"), F(f"static int f{n.k}(void) {{ return 0; }}")),
               (F(f"typedef int f{n.k}(void) {{ return 0; }}"), F(f"extern int f{n.k}(void) {{ return 0; }}")),
               (F(f"int f{n.k}(int) {{ return 0; }}"), F(f"int f{n.k}(int a) {{ return a; }}")),
               (F(f"int f{n.k}(void) {{ return 0; }} int f{n.k}(void) {{ return 1; }}"),
                F(f"int f{n.k}(void); int f{n.k}(void) {{ return 1; }}")),
               (F(f"struct Inc f{n.k}(void) {{ for (;;) ; }}"), F(f"struct Inc *f{n.k}(void) {{ return 0; }}")),
               (F(f"int f{n.k}(struct Inc q) {{ return 0; }}"), F(f"int f{n.k}(struct Inc *q) {{ return q != 0; }}")),
               (F(f"int f{n.k}(void) {{ return 0; }};"), F(f"int f{n.k}(void) {{ return 0; }}")),
               (F(f"int (f{n.k})(int a)[2] {{ return 0; }}"), F(f"int (f{n.k})(int a) {{ return a; }}")),
               (F(f"int f{n.k}(void) {{ int g{n.k}(void) {{ return 1; }} return g{n.k}(); }}"),
                F(f"int f{n.k}(void) {{ int g{n.k}(void); return 0; }}")))


@breaker("knr_definition", "6.9.1p6")
def _(r, n):
    return alt(r,
               (F(f"int f{n.k}(a) int b; {{ return b; }}"), F(f"int f{n.k}(a) int a; {{ return a; }}")),
               (F(f"int f{n.k}(a, a) int a; {{ return a; }}"), F(f"int f{n.k}(a, b) int a; double b; {{ return a; }}")),
               (F(f"int f{n.k}(a) int a = 1; {{ return a; }}"), F(f"int f{n.k}(a) register int a; {{ return a; }}")),
               (F(f"int f{n.k}(a) static int a; {{ return a; }}"), F(f"int f{n.k}(a) const int a; {{ return a; }}")),
               (F(f"int f{n.k}(a) int a; int a; {{ return a; }}"), F(f"int f{n.k}(a) int a; {{ return a; }}")),
               (F(f"int f{n.k}(int a) int a; {{ return a; }}"), F(f"int f{n.k}() {{ return 0; }}")))


@breaker("external_def", "6.9p3 6.9p5 6.9.2p2 6.9.2p3 6.2.2p7")
def _(r, n):
    return alt(r,
               (F(f"int x{n.k} = 1; int x{n.k} = 2;"), F(f"int x{n.k}; int x{n.k} = 2;")),
               (F(f"static int x{n.k}; int x{n.k};"), F(f"static int x{n.k}; extern int x{n.k};")),
               (F(f"int x{n.k}; static int x{n.k};"), F(f"int x{n.k}; extern int x{n.k};")),
               (F(f"int f{n.k}(void); static int f{n.k}(void) {{ return 0; }}"),
                F(f"static int f{n.k}(void); int f{n.k}(void) {{ return 0; }}")),
               (F(f"static int f{n.k}(void); int u{n.k}(void) {{ return f{n.k}(); }}"),
                F(f"static int f{n.k}(void); int u{n.k}(void) {{ return sizeof f{n.k}(); }}")),
               (S(f"int x{n.k}; extern int x{n.k};"),
                S(f"extern int x{n.k}; extern int x{n.k};")),
               (F(f"static int a{n.k}[]; " + r.choice(["", f"static int a{n.k}[2];"])),
                F(f"static int a{n.k}[2]; static int a{n.k}[];")),
               (F(f"int x{n.k} = 1; extern int x{n.k} = 1;"), F(f"int x{n.k} = 1; extern int x{n.k};")))


# Constraints no breaker above broke (item 151's table).

@breaker("complit_excess", "6.5.2.5p2 6.7.8p2")
def _(r, n):
    return alt(r,
               (S(ex(r, "(int [2]){ 1, 2, 3 }[0]")), S(ex(r, "(int [2]){ 1, 2 }[0]"))),
               (S(ex(r, "(int []){ 1, [3] = 2 }[0]")), S(ex(r, "(int [4]){ 1, [3] = 2 }[0]"))),
               (S(ex(r, "(struct S){ 1, 2, 3, 4, 5 }.a")), S(ex(r, "(struct S){ 1, 2, 3, 4 }.a"))),
               (S(ex(r, "(char [2]){ \"abc\" }[0]")), S(ex(r, "(char [3]){ \"abc\" }[0]"))))


@breaker("complit_static", "6.5.2.5p3 6.7.8p4 6.6p7")
def _(r, n):
    return alt(r,
               (F(f"int *q{n.k} = (int [1]){{ g }};"), F(f"int *q{n.k} = (int [1]){{ 4 }};")),
               (F(f"struct S *q{n.k} = &(struct S){{ g }};"), F(f"struct S *q{n.k} = &(struct S){{ 3 }};")),
               (F(f"int *q{n.k} = (int []){{ 1, sf(2) }};"), F(f"int *q{n.k} = (int []){{ 1, sizeof sf(2) }};")))


@breaker("complit_value", "6.7.8p4 6.6p7")
def _(r, n):
    return alt(r,
               (F(f"struct S v{n.k} = (struct S){{ 1 }};"), F(f"struct S *v{n.k} = &(struct S){{ 1 }};")),
               (F(f"int v{n.k} = (int){{ 3 }};"), F(f"int *v{n.k} = &(int){{ 3 }};")),
               (F(f"int v{n.k} = (int []){{ 1, 2 }}[1];"), F(f"int *v{n.k} = &(int []){{ 1, 2 }}[1];")))


@breaker("cast_needed", "6.5.4p3 6.5.16.1p1")
def _(r, n):
    return alt(r,
               (S("p = i;"), S("p = (int *)i;")),
               (S("i = p;"), S("i = (int)p;")),
               (S("gp = ll;"), S("gp = (int *)ll;")),
               (S(f"int *q{n.k} = u; (void)q{n.k};"), S(f"int *q{n.k} = (int *)u; (void)q{n.k};")))


@breaker("typedef_vm", "6.7.7p2 6.7.5.2p2")
def _(r, n):
    return alt(r,
               (F(f"typedef int V{n.k}[g];"), F(f"typedef int V{n.k}[4];")),
               (F(f"typedef int (*V{n.k})[cg + g];"), F(f"typedef int (*V{n.k})[3];")))


@breaker("constant_range", "6.4.4p2 6.4.4.1p5")
def _(r, n):
    return alt(r,
               (S(ex(r, "0x1ffffffffffffffff")), S(ex(r, "0xffffffffffffffff"))),
               (S(ex(r, "99999999999999999999")), S(ex(r, "9999999999999999999u"))),
               (S(ex(r, "077777777777777777777777")), S(ex(r, "01777777777777777777777"))))


@breaker("compound_other", "6.5.16.2p2")
def _(r, n):
    return alt(r,
               (S("d <<= 1;"), S("i <<= 1;")),
               (S("p *= 2;"), S("i *= 2;")),
               (S("d %= 2;"), S("i %= 2;")),
               (S("f |= 1;"), S("u |= 1;")),
               (S("s.d ^= 1;"), S("s.a ^= 1;")),
               (S("p /= 2;"), S("d /= 2;")))


@breaker("constant_ops", "6.6p3 6.6p6 6.7.2.2p2 6.7.8p4 6.8.4.2p3 6.7.2.1p3")
def _(r, n):
    return alt(r,
               (T(f"enum {{ X{n.k} = (1, 2) }};"), T(f"enum {{ X{n.k} = (1 ? 2 : 3) }};")),
               (F(f"int x{n.k} = sf(1);"), F(f"int x{n.k} = sizeof sf(1);")),
               (S("switch (i) { case (g = 1): break; }"), S("switch (i) { case sizeof (g = 1): break; }")),
               (F(f"struct B{n.k} {{ int f : (1, 2); }};"), F(f"struct B{n.k} {{ int f : (0 ? 1 : 2); }};")),
               (F(f"static int x{n.k} = g++;"), F(f"static int x{n.k} = sizeof g++;")))


@breaker("constant_overflow", "6.6p4 6.7.2.2p2 6.8.4.2p3 6.7.5.2p1")
def _(r, n):
    return alt(r,
               (T(f"enum {{ X{n.k} = 2147483647 + 1 }};"), T(f"enum {{ X{n.k} = 2147483646 + 1 }};")),
               (S("switch (i) { case 2147483647 * 2: break; }"), S("switch (i) { case 2147483647u * 2: break; }")),
               (F(f"int x{n.k} = -2147483647 - 2;"), F(f"int x{n.k} = -2147483647 - 1;")),
               (F(f"int a{n.k}[1 << 31 >> 30];"), F(f"int a{n.k}[1u << 31 >> 30];")))


@breaker("empty_decl", "6.7p2")
def _(r, n):
    return alt(r,
               (F("int;"), F(f"int x{n.k};")),
               (F("const unsigned long;"), F(f"const unsigned long x{n.k} = 1;")),
               (S("double;"), S(f"double x{n.k}; (void)x{n.k};")),
               (F("static struct S;"), F("struct S;")))


@breaker("enum_incomplete", "6.7.2.3p3")
def _(r, n):
    return alt(r,
               (F(f"enum Z{n.k} *pz{n.k};"), F(f"enum E *pz{n.k};")),
               (F(f"enum Z{n.k}; enum Z{n.k} {{ Z{n.k}A }};"), F(f"enum Z{n.k} {{ Z{n.k}A }}; enum Z{n.k} z{n.k};")),
               (S(f"(void)sizeof (enum Z{n.k});"), S("(void)sizeof (enum E);")))


@breaker("fnspec_object", "6.7.4p2")
def _(r, n):
    return alt(r,
               (F(f"inline int v{n.k};"), F(f"static inline int v{n.k}(void) {{ return 1; }}")),
               (F(f"typedef inline int T{n.k}(void);"), F(f"typedef int T{n.k}(void);")),
               (S(f"inline int v{n.k} = 0; (void)v{n.k};"), S(f"int v{n.k} = 0; (void)v{n.k};")),
               (F(f"struct I{n.k} {{ inline int m; }};"), F(f"struct I{n.k} {{ int m; }};")))


@breaker("idlist_decl", "6.7.5.3p3")
def _(r, n):
    return alt(r,
               (F(f"int h{n.k}(a, b);"), F(f"int h{n.k}(a, b) int a, b; {{ return a + b; }}")),
               (F(f"int (*hp{n.k})(x);"), F(f"int (*hp{n.k})();")))


@breaker("param_incomplete", "6.7.5.3p4 6.9.1p3")
def _(r, n):
    return alt(r,
               (F(f"int h{n.k}(struct Inc x) {{ return 0; }}"), F(f"int h{n.k}(struct Inc *x) {{ return x != 0; }}")),
               (F(f"int h{n.k}(int a, union W{n.k} w) {{ return a; }}"), F(f"int h{n.k}(int a, union W{n.k} *w) {{ return a; }}")))


@breaker("switch_vm", "6.8.4.2p2", flat=True)
def _(r, n):
    return alt(r,
               (S("switch (i) { int v[i + 1]; case 0: v[0] = 0; break; }"),
                S("{ int v[i + 1]; switch (i) { case 0: v[0] = 0; break; } }")),
               (S("switch (i) { case 0: ; int v[i + 1]; default: break; }"),
                S("switch (i) { case 0: { int v[i + 1]; v[0] = 0; } default: break; }")))


@breaker("pp_space", "6.10p5")
def _(r, n):
    return alt(r,
               (T(f"#define X{n.k}\f 1"), T(f"#define X{n.k} 1")),
               (T(f"#define X{n.k} 1 +\v 2"), T(f"#define X{n.k} 1 + 2")),
               (T(f"#if 1\f\n#endif"), T(f"#if 1 \n#endif")))


@breaker("pp_if_token", "6.10.1p2")
def _(r, n):
    return alt(r,
               (T("#if 1.2.3\n#endif"), T("#if 1\n#endif")),
               (T("#if 0x\n#endif"), T("#if 0x1\n#endif")),
               (T(f"#define Q{n.k} 1e\n#if Q{n.k}\n#endif"), T(f"#define Q{n.k} 1\n#if Q{n.k}\n#endif")))


@breaker("pp_line_string", "6.10.4p1")
def _(r, n):
    # At the end, where the numbering it sets moves no other line.
    return alt(r,
               ({"eof": "#line 5 L\"x.c\"\n"}, {"eof": "#line 5 \"x.c\"\n"}),
               ({"eof": "#line 7 L\"\"\n"}, {"eof": "#line 7\n"}))


@breaker("pp_obj_space", "6.10.3p3")
def _(r, n):
    return alt(r,
               (T(f"#define X{n.k}+1"), T(f"#define X{n.k} +1")),
               (T(f"#define X{n.k}\"a\""), T(f"#define X{n.k} \"a\"")),
               (T(f"#define X{n.k}-"), T(f"#define X{n.k}(a) -")))


# 6.4 Lexical elements.

@breaker("ucn", "6.4.3p2")
def _(r, n):
    return alt(r,
               (S(f"int \\u0041x{n.k} = 0;"), S(f"int \\u00e9x{n.k} = 0; (void)\\u00e9x{n.k};")),
               (S(ex(r, "\"\\u0041\"")), S(ex(r, "\"\\u00e9\""))),
               (S(ex(r, "'\\u0061'")), S(ex(r, "'\\u0024'"))),
               (S(ex(r, "\"\\uD800\"")), S(ex(r, "\"\\U0001F600\""))),
               (S(ex(r, "\"\\U00110000\"")), S(ex(r, "L\"\\u00e9\""))),
               (S(ex(r, "\"\\u12\"")), S(ex(r, "\"\\u1234\""))),
               (S(f"int x\\u0030{n.k} = 0;"), S(f"int x\\u00c0{n.k} = 0; (void)x\\u00c0{n.k};")))


@breaker("utf8_ident", "6.4.2.1p3 5.2.1")
def _(r, n):
    # Raw bytes, the source written as latin-1: \xc3\xa9 is UTF-8's e-acute.
    return alt(r,
               (S(f"int x\xff{n.k} = 0;"), S(f"int x\xc3\xa9{n.k} = 0; (void)x\xc3\xa9{n.k};")),
               (S(f"int x\xc3{n.k} = 0;"), S(f"int x{n.k} = 0; (void)x{n.k};")),
               (S(f"int x\x80{n.k} = 0;"), S(ex(r, "\"\xc3\xa9\""))),
               (S(f"int x{n.k} = 0; x{n.k}\x01;"), S(ex(r, "'\xc3'"))))


@breaker("string_literal", "6.4.5 6.4.4.4 (A.1.6)")
def _(r, n):
    return alt(r,
               (S(ex(r, "L\"abc") + "\n"), S(ex(r, "L\"abc\""))),
               (S(ex(r, "\"abc") + "\n"), S(ex(r, "\"ab\" \"c\""))),
               (S(ex(r, "'ab") + "\n"), S(ex(r, "'a'"))),
               (S(ex(r, "''")), S(ex(r, "'\\''"))),
               (S(ex(r, "L\"ab\" L'c'")), S(ex(r, "L\"ab\" L\"c\""))),
               ({"eof": "char *zz = \"ab\\"}, {"eof": "char *zz = \"ab\\\n\";\n"}),
               ({"eof": "char *zz = \"ab"}, {"eof": "char *zz = \"ab\";\n"}),
               ({"eof": "int zz = '\\"}, {"eof": "int zz = '\\\\';\n"}))


@breaker("escape", "6.4.4.4p9 6.4.4.4p3")
def _(r, n):
    return alt(r,
               (S(ex(r, "\"\\x\"")), S(ex(r, "\"\\x41\""))),
               (S(ex(r, "'\\400'")), S(ex(r, "'\\377'"))),
               (S(ex(r, "\"\\x100\"")), S(ex(r, "\"\\xff\""))),
               (S(ex(r, "'\\q'")), S(ex(r, "'\\?'"))),
               (S(ex(r, "\"\\8\"")), S(ex(r, "\"\\0\" \"8\""))),
               (S(ex(r, "'\\x'")), S(ex(r, "'\\x7'"))),
               (S(ex(r, "L'\\x100000000'")), S(ex(r, "L'\\x10000'"))),
               (S(ex(r, "\"\\e\"")), S(ex(r, "\"\\a\\b\\f\\v\""))))


@breaker("number", "6.4.4.1 6.4.4.2 6.4.8 6.4p2")
def _(r, n):
    bad = r.choice(["123abc", "1.0e", "0x", "09", "1lul", "1.5u", "0x1.0", "1e+", "0x1p", "1.0.0", "1uu",
                    "1LLL", "0b101", "1lL", "08.x", "0x1.5e3", "1.0fl", "100000000000000000000000",
                    "0xg", "1._5", "1i"])
    good = r.choice(["0x1p3", "1ull", "07", "1.0e+3", "0x1.8p-1", "08.5", "1e3f", "0XAbL", "1.l", ".5e1",
                     "4294967295u", "0x7fffffffffffffff", "1LLU", "09e1"])
    return S(ex(r, bad)), S(ex(r, good))


@breaker("stray", "6.4p1 6.4p2 (A.1.1)")
def _(r, n):
    return alt(r,
               (S(ex(r, "1 @ 2")), S(ex(r, "1 % 2"))),
               (S(ex(r, "1 ` 2")), S(ex(r, "1 ^ 2"))),
               (S(ex(r, "\\ 1")), S(ex(r, "+ 1"))),
               (S(ex(r, "i <: 1 :>")), S(ex(r, "a <: 1 :>"))),
               (S(ex(r, "1 /* x")), S(ex(r, "1 /* x */"))),
               (S(ex(r, "1 // c\n")), S(ex(r, "1 /* // */"))))


# 6.10 Preprocessing directives.

@breaker("pp_if", "6.10.1p1 6.10.1p3 6.10p? (A.3)")
def _(r, n):
    e = r.choice(["1 ? 2", "(1", "1 +", "", "1 ==", "defined", "defined(X", "1 2", "sizeof(int)", "(int)1",
                  "1.0", "\"a\"", "1 : 2", "= 1", "g = 1", "defined X Y", "1 ? : 2", "x[1]", "f(1)", "0x",
                  "'ab", "1 / 0", "2147483647 + 1"])
    good = r.choice(["1 ? 2 : 3", "(1)", "1 + 2", "defined X", "defined(X)", "X", "!X", "'a' == 97",
                     "0 && 1 / 0", "1 || (1 / 0)", "-1 < 0u", "~0u == 0xffffffff", "0x7fffffffffffffff > 0"])
    return T(f"#if {e}\n#endif"), T(f"#if {good}\n#endif")


@breaker("pp_nesting", "6.10.1 6.10p? (A.3)")
def _(r, n):
    return alt(r,
               (T("#endif"), T("#if 1\n#endif")),
               (T("#else"), T("#if 0\n#else\n#endif")),
               (T("#elif 1"), T("#if 0\n#elif 1\n#endif")),
               ({"top": "#if 1\n"}, T("#if 1\n#endif")),
               (T("#if 1\n#else\n#else\n#endif"), T("#if 1\n#else\n#endif")),
               (T("#if 1\n#else\n#elif 1\n#endif"), T("#if 1\n#elif 1\n#else\n#endif")),
               ({"top": "#ifdef X\n", "stmt": "i++;"}, {"top": "#ifdef X\n#endif\n", "stmt": "i++;"}),
               ({"eof": "\n#if 0\n"}, {"eof": "\n#if 0\n#endif\n"}),
               (T("#if 0\n#else junk\n#endif"), T("#if 0\n#else /* c */\n#endif")),
               (T("#ifdef\n#endif"), T("#ifdef X\n#endif")),
               (T("#ifndef 3\n#endif"), T("#ifndef Y\n#endif")),
               (T("#ifdef X Y\n#endif"), T("#ifdef X /* Y */\n#endif")),
               (T("#if 0\n#endif X"), T("#if 0\n#endif /* X */")))


@breaker("pp_include", "6.10.2p1 6.10.2p4")
def _(r, n):
    return alt(r,
               (T("#include <stddef.h"), T("#include <stddef.h>")),
               (T("#include \"stddef.h"), T("#include \"stddef.h\"")),
               (T(f"#include \"noexist{n.k}.h\""), T("#include <stdarg.h>")),
               (T("#include"), T("#include <limits.h>")),
               (T(f"#define H{n.k} <stddef.h\n#include H{n.k}"), T(f"#define H{n.k} <stddef.h>\n#include H{n.k}")),
               (T(f"#define H{n.k} 42\n#include H{n.k}"), T(f"#define H{n.k} \"stddef.h\"\n#include H{n.k}")),
               (T("#include stddef.h"), T("#include <float.h>")),
               (T("#include <stddef.h> junk"), T("#include <stddef.h> /* c */")),
               (T(f"#define H{n.k} \"stddef.h\n#include H{n.k}"), T(f"#define H{n.k}(x) #x\n#include H{n.k}(stddef.h)")),
               (T("#include <>"), T("#include <iso646.h>")),
               (T(f"#define H{n.k} <stddef\n#include H{n.k}.h"), T(f"#define H{n.k} <stddef.h>\n#include H{n.k} /* */")))


@breaker("pp_define", "6.10.3p2 6.10.3p5 6.10.3p6 6.10.3.2p1 6.10.3.3p1 6.10.8p4")
def _(r, n):
    k = n.k
    return alt(r,
               (T("#define"), T(f"#define X{k}")),
               (T("#define 3x 1"), T(f"#define x{k}3 1")),
               (T(f"#define F{k}(a, a) a"), T(f"#define F{k}(a, b) a")),
               (T(f"#define F{k}(a b) a"), T(f"#define F{k}(a,b) a")),
               (T(f"#define F{k}(a,) a"), T(f"#define F{k}() 1")),
               (T(f"#define F{k}(a) #b"), T(f"#define F{k}(a) #a")),
               (T(f"#define F{k}(a) ## a"), T(f"#define F{k}(a) x ## a")),
               (T(f"#define F{k}(a) a ##"), T(f"#define F{k}(a) a ## a")),
               (T("#define __VA_ARGS__ 1"), T(f"#define F{k}(...) __VA_ARGS__")),
               (T(f"#define F{k}(a) __VA_ARGS__"), T(f"#define F{k}(a, ...) a __VA_ARGS__")),
               (T("#define defined 1"), T(f"#define D{k} defined")),
               (T(f"#define X{k} 1\n#define X{k} 2"), T(f"#define X{k} 1\n#define X{k}  1")),
               (T(f"#define F{k}(a) a\n#define F{k}(b) b"), T(f"#define F{k}(a) a\n#define F{k}(a) a")),
               (T(f"#define F{k}( 1"), T(f"#define F{k} ( 1")),
               (T(f"#define F{k}(..., a) a"), T(f"#define F{k}(a, ...) a")),
               (T(f"#define F{k}(a, ...) #__VA_ARGS__ #"), T(f"#define F{k}(a, ...) #__VA_ARGS__")),
               (T("#define __LINE__ 1"), T(f"#define LINE{k} __LINE__")),
               (T("#undef __FILE__"), T(f"#undef X{k}")),
               (T(f"#define X{k}+1"), T(f"#define X{k} +1")),
               (T("#define F(a) a\n#undef F junk"), T("#define F(a) a\n#undef F")),
               (T("#undef"), T(f"#undef X{k} /* x */")),
               (T("#undef 3"), T(f"#undef F{k}")))


@breaker("pp_invoke", "6.10.3p4 6.10.3p10 6.10.3.3p3")
def _(r, n):
    k = n.k
    d = f"#define F{k}(a, b) ((a) + (b))\n#define P{k}(a, b) a ## b\n#define V{k}(a, ...) sf(a)\n#define E{k}() 4"
    return alt(r,
               (T(d, ex(r, f"F{k}(1)")), T(d, ex(r, f"F{k}(1, 2)"))),
               (T(d, ex(r, f"F{k}(1, 2, 3)")), T(d, ex(r, f"F{k}((1, 2), 3)"))),
               (T(d, ex(r, f"P{k}(+, -)")), T(d, ex(r, f"P{k}(1, 2)"))),
               (T(d, ex(r, f"P{k}(1, .)x")), T(d, ex(r, f"P{k}(s, ).a"))),
               (T(d, ex(r, f"V{k}()")), T(d, ex(r, f"V{k}(1, 2)"))),
               (T(d, ex(r, f"E{k}(1)")), T(d, ex(r, f"E{k}()"))),
               ({"top": d + "\n", "eof": f"\nint zz{k} = F{k}(1, 2"}, {"top": d + "\n", "eof": f"\nint zz{k} = F{k}(1, 2);\n"}),
               (T(d, ex(r, f"F{k}(\n#define Q 1\n1, 2)")), T(d, ex(r, f"F{k}(\n1, 2)"))),
               (T(d, ex(r, f"P{k}(\"a\", \"b\")")), T(d, ex(r, f"P{k}(L, \"b\")"))),
               (T(d, ex(r, f"P{k}(/, /)")), T(d, ex(r, f"P{k}(0x, 1)"))))


@breaker("pp_other", "6.10.4p3 6.10.5 6.10.6 6.10.7 (A.3)")
def _(r, n):
    k = n.k
    return alt(r,
               (T("#line 0"), T("#line 10")),
               (T("#line 2147483648"), T("#line 2147483647")),
               (T("#line x"), T(f"#define L{k} 20\n#line L{k}")),
               (T("#line 10 foo"), T("#line 10 \"f.c\"")),
               (T("#line 10 \"f.c\" 3"), T("#line 012")),
               (T(f"#error x{k}"), T(f"#pragma selfuzz{k}")),
               (T(f"#foo{k}"), T("#")),
               (T("#line"), T("# /* null */")),
               (T("#pragma STDC FP_CONTRACT MAYBE"), T("#pragma STDC FP_CONTRACT ON")),
               (T("_Pragma(1)"), T("_Pragma(\"selfuzz\")")),
               (T("#define X _Pragma(\n"), T("#define X _Pragma(\"x\")")),
               (S(f"#if 1\n    i++;\n#else\n    j{k}++;\n#endif garbage"), S(f"#if 1\n    i++;\n#else\n    j{k}++;\n#endif")),
               (T("# 33 \"f.c\""), T("#line 33 \"f.c\"")))


# selcc's own refusals the coverage survey found unreached, and
# extensions both host compilers know.

@breaker("offsetof", "7.17p3 6.5.2.3p1")
def _(r, n):
    def w(e):
        return {"top": "#include <stddef.h>\n", "file": "struct OA { int n; int v[4]; struct S s; };", "stmt": ex(r, e)}
    return alt(r,
               (w("offsetof(int, a)"), w("offsetof(struct S, b)")),
               (w("offsetof(struct S, zz)"), w("offsetof(struct OA, s.d)")),
               (w("offsetof(struct Inc, a)"), w("offsetof(union U, f)")),
               (w("offsetof(struct S, a[1])"), w("offsetof(struct OA, v[2])")),
               (w("offsetof(struct S, bf)"), w("offsetof(struct S, d)")),
               (w("offsetof(struct OA, v[1.5])"), w("offsetof(struct OA, v[E1])")),
               (w("offsetof(struct OA, s[0])"), w("offsetof(struct OA, s.b)")),
               (w("offsetof(struct OA, n.a)"), w("offsetof(struct OA, v)")),
               (w("offsetof(struct S *, a)"), w("offsetof(struct OA, v[0]) + 1")))


@breaker("builtin_args", "GCC builtins (extension)")
def _(r, n):
    return alt(r,
               (S(ex(r, "__builtin_huge_val(1)")), S(ex(r, "__builtin_huge_val()"))),
               (S(ex(r, "__builtin_inff(1)")), S(ex(r, "__builtin_inff()"))),
               (S(ex(r, "__builtin_nanf()")), S(ex(r, "__builtin_nanf(\"\")"))),
               (S(ex(r, "__builtin_expect(i)")), S(ex(r, "__builtin_huge_valf()"))),
               (S(ex(r, "__builtin_constant_p()")), S(ex(r, "__builtin_inff()"))),
               (S(ex(r, "__builtin_nanf(1)")), S(ex(r, "__builtin_huge_valf()"))))


@breaker("inline_asm", "GCC asm (extension)")
def _(r, n):
    return alt(r,
               (S("__asm__(i);"), S("__asm__(\"nop\");")),
               (S("__asm__();"), S("__asm__ volatile (\"nop\");")),
               (F("__asm__(1);"), F("__asm__(\"\");")),
               (S("__asm__(\"nop\";"), S("__asm__(\"\" \"nop\");")))


@breaker("valid_probe", "valid C selcc might refuse")
def _(r, n):
    # Valid programs only: their bad is the same text, never drawn.
    k = n.k
    forms = [
        F(f"int vfc{k}(char c, ...) {{ return c; }}"),
        F(f"int vfd{k}(float c, ...) {{ return (int)c; }}"),
        F(f"struct S sa{k}[2];") | S(f"sa{k}[i++].bf += 1.5;"),
        F(f"struct S sa{k}[2];") | S(f"sa{k}[i++].bf *= ll;"),
        F(f"struct S *spf{k}(void) {{ return &gs; }}") | S(f"spf{k}()->bf += 1.5;"),
        F(f"float _Complex zg{k}; float _Complex *zc{k}(void) {{ return &zg{k}; }}") | S(f"*zc{k}() += 1.0f;"),
        S(f"float _Complex z{k} = 1.0f; (void)&z{k};"),
        F(f"static const char *sp{k} = \"abc\" + 1;"),
        F(f"static const char *sp{k} = &\"abc\"[3];"),
        F(f"struct W{k} {{ char c; char *p; }} w{k} = {{ 'a', &gc }};"),
        F(f"struct W{k} {{ short h; int *p; }} w{k} = {{ 1, &g }};"),
        F(f"struct W{k} {{ char c[3]; double d; }} w{k} = {{ \"ab\", 1.5 }};"),
        F(f"struct W{k} {{ unsigned a : 20; unsigned b : 20; }} w{k} = {{ 1, 2 }};"),
        F(f"struct W{k} {{ char c; float f; }} w{k} = {{ 1, 2.5f }};"),
        F(f"struct W{k} {{ char c; struct S s; }} w{k} = {{ 1, {{ 2, 3 }} }};"),
        F(f"struct W{k} {{ int a; int *p; }} w{k}[] = {{ {{ 1, &ga[1] }}, {{ 2, ga + 3 }} }};"),
        F(f"char *cp{k} = (char *)&g + 1;"),
        F(f"long long ll{k} = (long long)1 << 40;"),
        F(f"struct W{k} {{ char a, b, c, d, e; }} w{k} = {{ 1, 2, 3, 4, 5 }};"),
        F(f"int w{k}[] = {{ [2] = 1, [0] = 2 }}; int n{k} = sizeof w{k};"),
        T("#include <stdarg.h>") | F(f"int vn{k}(int n, ...) {{ va_list ap; va_start(ap, n); n += va_arg(ap, int); va_end(ap); return n; }}"),
        F(f"typedef struct {{ int a; }} A{k}; A{k} af{k}(A{k} x) {{ return x; }}"),
        S(f"int v{k}[i + 1]; v{k}[0] = sizeof v{k};"),
        F(f"int vl{k}(int n, int m[n][n]) {{ return m[0][0]; }}"),
        S(f"goto L{k}; {{ L{k}: i++; }}"),
        F(f"struct F{k} {{ int n; int v[]; }}; int fl{k}(struct F{k} *q) {{ return q->v[q->n]; }}"),
        S(f"_Bool b{k} = p; (void)b{k};"),
        F(f"enum {{ X{k} = sizeof(struct S) * 2 }}; int x{k}[X{k}];"),
        S(f"static int si{k} = sizeof(int[3]); (void)si{k};"),
        S(f"switch (i) {{ case 'a': case 0x10: case 1 << 4 | 1: break; }}"),
        F(f"int f{k}(int a) {{ return a; }}"),
        F(f"const int ci{k}[] = {{ 1, 2 }}; const int *cip{k} = ci{k} + 1;"),
        F(f"int *ip{k} = 0;"),
        F(f"struct S2{k} {{ int a; }}; struct S2{k} s2{k} = {{ .a = 1, }};"),
        S(f"struct S x{k} = {{ .bf = 7, .d = 2 }}; i = x{k}.bf;"),
        F(f"char ca{k}[2][3] = {{ \"ab\", \"cd\" }};"),
        F(f"int (*fpa{k}[2])(int) = {{ sf, sf }};"),
        F(f"union V{k} {{ char c; int i; }} uv{k} = {{ 'a' }};"),
        F(f"struct W{k} {{ int a[2]; char b; }} w{k}[2] = {{ 1, 2, 3, 4, 5, 6 }};"),
        F(f"double dv{k}[] = {{ 1, 2.5f, 'c' }};"),
        F(f"unsigned short us{k}[2] = {{ 65535, -1 }};"),
        F(f"signed char sc{k}[] = \"\\377\";"),
        F(f"struct W{k} {{ short a; short b; int *p; }} w{k} = {{ 1, 2, &ga[2] }};"),
        F(f"struct W{k} {{ char a; void (*f)(void); }} w{k} = {{ 1, vv }};"),
        F(f"struct W{k} {{ char a; const char *s; }} w{k} = {{ 1, \"x\" + 1 }};"),
    ]
    # Packed layouts put members at sub-word offsets (README: #pragma
    # pack), where selcc's static initializers have limits of their own.
    packed = [f"struct P{k} {{ char c; int *p; }} q{k} = {{ 1, &g }};",
              f"struct P{k} {{ char c; unsigned b : 28; }} q{k} = {{ 1, 5 }};",
              f"struct P{k} {{ char c; float f; }} q{k} = {{ 1, 2.5f }};",
              f"struct P{k} {{ char c; long long l; }} q{k} = {{ 1, 5 }};",
              f"struct P{k} {{ short h; int *p; }} q{k} = {{ 1, &ga[1] }};",
              f"struct P{k} {{ char c; void (*f)(void); }} q{k} = {{ 1, vv }};",
              f"struct P{k} {{ char c; float _Complex z; }} q{k} = {{ 1, 2.0f }};",
              f"struct P{k} {{ char c; double d; }} q{k} = {{ 1, 2.5 }};",
              f"struct P{k} {{ char c; struct S s; }} q{k} = {{ 1, {{ 2, 3 }} }};",
              f"struct P{k} {{ char c; const char *s; }} q{k} = {{ 1, \"ab\" }};",
              f"struct P{k} {{ char c; int *p; }} q{k}[2] = {{ {{ 1, &g }}, {{ 2, ga }} }};"]
    forms.append(F("#pragma pack(1)\n" + r.choice(packed) + "\n#pragma pack()"))
    good = r.choice(forms)
    return None, good


# ---------------------------------------------------------------------
# Token mutations of a valid program.

TOKEN = re.compile(r"[A-Za-z_]\w*|\d[\w.]*|\"(?:\\.|[^\"\\])*\"|'(?:\\.|[^'\\])*'|->|\+\+|--|<<|>>|<=|>=|==|!=|&&|\|\||##|[-+*/%<>=!&|^~?:;,.(){}\[\]#]")
POOL = ["int", "double", "struct", "union", "const", "static", "return", "if", "else", "case", "default",
        "break", "continue", "void", "sizeof", "typedef", "extern", "register", "volatile", "restrict",
        "inline", "goto", "_Bool", "char", "unsigned", "long", "enum", "for", "while", "do", "switch",
        ";", ",", "(", ")", "{", "}", "[", "]", "=", "+", "-", "*", "&", "~", "!", "?", ":", ".", "->",
        "++", "--", "<<", "==", "&&", "#", "0", "1.5", "'a'", "\"s\"", "0x10", "1e3", "i", "s", "p", "g",
        "a", "un", "sf", "E1", "T", "S", "cg", "..."]


def token_case(r, text):
    """`text` with one token changed: deleted, repeated, swapped with the
    next or replaced.  Only tokens inside test_main, and its parts."""
    start = text.find("int test_main")
    toks = [m for m in TOKEN.finditer(text) if m.start() > start]
    if len(toks) < 3:
        return text, "none"
    i = r.randrange(len(toks) - 1)
    t, u = toks[i], toks[i + 1]
    op = r.choice(["delete", "repeat", "swap", "replace", "replace"])
    if op == "delete":
        out = text[:t.start()] + text[t.end():]
    elif op == "repeat":
        out = text[:t.end()] + " " + t.group() + text[t.end():]
    elif op == "swap":
        out = text[:t.start()] + u.group() + text[t.end():u.start()] + t.group() + text[u.end():]
    else:
        out = text[:t.start()] + r.choice(POOL) + text[t.end():]
    return out, f"{op} {t.group()!r}"


# ---------------------------------------------------------------------
# The oracle.

def host(cc, path):
    p = subprocess.run([cc, *HOST, str(path)], capture_output=True, text=True, errors="replace", timeout=120)
    return p.returncode == 0, p.stderr


def sel(path):
    """(status, output): status 'ok', 'error', 'nodiag', 'crash' or 'hang'."""
    try:
        p = subprocess.run([*SELCC, str(path)], capture_output=True, text=True, errors="replace",
                           timeout=TIMEOUT, preexec_fn=capped)
    except subprocess.TimeoutExpired:
        return "hang", f"no result in {TIMEOUT} s"
    out = p.stdout + p.stderr
    if p.returncode == 0:
        return "ok", out
    if p.returncode == PANIC or p.returncode < 0 or "panicked" in out:
        return "crash", out
    return ("error" if "error" in out else "nodiag"), out


def first_error(out):
    for line in out.splitlines():
        if "error" in line:
            m = re.search(r"error:\s*(.*)", line)
            return (m.group(1) if m else line).strip()[:200]
    return ""


# The other rules a breaker's forms break, besides its tag's, by the
# reason C99 gives: a subclause, or "syntax" for an error of its grammar.
ALSO = {
    "void_value": {"6.5.16.1": "a void value assigned breaks the assignment's constraint",
                   "6.8.4.1": "a void controlling expression is no scalar", "6.8.5": "same"},
    "addr_operand": {"6.3.2.1": "&a[1] of a register array: its conversion to a pointer (p3), not & of it"},
    "fn_definition": {"syntax": "a function definition inside a block is no block item (6.8.2p1)",
                      "6.7.5.3": "an incomplete parameter type in a definition (p4)", "6.8.2": "same as syntax"},
    "goto_label": {"syntax": "goto's operand is an identifier by its grammar (6.8.6p1)"},
    "complex_ops": {"6.5.5": "% of a complex", "6.5.7": "a shift of one", "6.5.8": "a relation of one",
                    "6.5.10": "a bitwise operator on one", "6.5.11": "same", "6.5.12": "same"},
    "knr_definition": {"6.7": "an identifier list naming one parameter twice (6.7p3)"},
    "stray": {"6.5.2.1": "`<:` `:>` are `[` `]` (6.4.6p3): the subscript's constraint"},
    "string_literal": {"5.1.1.2": "a backslash before the file's last new-line"},
    "param_list": {"syntax": "`...` last by the grammar of a parameter type list (6.7.5)"},
    "cast_type": {"6.3.2.3": "C99 has no pointer-floating conversion (6.3.2.3); its 6.5.4p2 takes scalars",
                  "6.5.2.5": "a compound literal's type"},
    "return_stmt": {"6.5.16.1": "return converts as if by assignment (6.8.6.4p3)"},
    "label_case": {"syntax": "a GNU case range is no case label by the grammar (6.8.1p1)"},
    "type_missing": {"6.9.1": "an identifier list's name with no declaration (6.9.1p6)"},
    "init_type": {"6.5.16.1": "a scalar's initializer converts as by assignment (6.7.8p11)"},
    "pp_invoke": {"6.4": "a pasted preprocessing number that is no constant (6.4p2, 6.4.8)"},
    "struct_member": {"syntax": "a member's declaration ends in `;` (6.7.2.1p1)"},
    "pp_other": {"6.10.9": "_Pragma's operand"},
    "enum_value": {"syntax": "an enumerator list holds enumerators (6.7.2.2p1)"},
    "external_def": {"6.7": "an object with no linkage declared again in its scope (6.7p3)"},
    "member_type": {"6.5.3.2": "`*ps->a`: unary * of the member, an int"},
    "pp_if": {"6.6": "#if's expression is an integer constant expression (6.10.1p1): 6.6p4"},
    "inline_asm": {"6.5.1": "selcc spells asm, so `__asm__(...)` calls an undeclared name",
                   "6.7.2": "the same at file scope: a declaration with no type specifier"},
}

SELCC_AT = re.compile(r"^selcc: (?:.+?):(\d+)(?::\d+)?: error: (.*)$", re.M)
CITED = re.compile(r"\b(\d+(?:\.\d+)+)(?:p\d+)?")


def why_wrong(tag, lines, out, key=None):
    """Why selcc's first error is not the breaker's, or None: its line is
    one the breaker wrote, and it cites a paragraph of a subclause the
    breaker's tag names, or is a syntax error where the tag names the
    grammar (A.x) or a lexical or preprocessing subclause."""
    m = SELCC_AT.search(out)
    if not m:
        return "WRONGLINE", "no `selcc: FILE:LINE: error:` line"
    line, msg = int(m.group(1)), m.group(2)
    if lines and line not in lines:
        return "WRONGLINE", f"line {line}, not {min(lines)}-{max(lines)}: {msg}"[:200]
    want = {c for c in CITED.findall(tag)}
    cites = re.findall(r"\(C99 ([^)]*)\)", msg)
    got = set()
    for c in cites:
        # `6.5.2.4p1, 6.5.3.1p1` and `6.9p3, p5`: each subclause named.
        got.update(CITED.findall(c))
    also = ALSO.get(key, {})
    want |= {w for w in also if w != "syntax"}
    near = {w for w in want for g in got if g == w or g.startswith(w + ".") or w.startswith(g + ".")}
    syntax = not cites and ("(A." in tag or "syntax" in also or "extension" in tag
                            or any(w.startswith(("6.4", "6.10")) for w in want))
    if near or syntax:
        return None
    return "WRONGWHY", f"cites {', '.join(sorted(got)) or 'nothing'}, not {tag}: {msg}"[:200]


def make(seed, only=None):
    """Case `seed`: (key, tag, variant, text, form, parts), the form what
    the breaker put in."""
    r = random.Random(seed)
    n = Names(r)
    if only == "token" or (only is None and r.random() < 1 / 3):
        # Not on a base selcc refuses by design (KNOWN).
        key, tag, flat, fn = r.choice([b for b in BREAKERS if b[0] != "inline_asm"])
        _, good = fn(r, n)
        text, how = token_case(r, program(r, good, flat))
        return "token", "syntax and any", how, text, how, None
    if only:
        key, tag, flat, fn = next(b for b in BREAKERS if b[0] == only)
    else:
        key, tag, flat, fn = r.choice(BREAKERS)
    bad, good = fn(r, n)
    variant = "good" if bad is None or r.random() < 0.25 else "bad"
    parts = good if variant == "good" else bad
    form = " | ".join(parts[k] for k in ("top", "file", "stmt", "eof") if k in parts)
    # The lines of the parts the breaker changed: where its error has to be.
    where = {}
    text = program(r, parts, flat, where)
    changed = set().union(*(where.get(k, set()) for k, v in parts.items()
                            if variant == "bad" and good.get(k) != v))
    return key, tag, variant, text, form.replace("\n", "\\n"), changed


def judge(seed, tmp, only=None):
    key, tag, variant, text, form, changed = make(seed, only)
    path = Path(tmp) / f"c{os.getpid()}.c"
    path.write_text(text, encoding="latin-1")
    g, gerr = host("gcc", path)
    c, cerr = host("clang", path)
    st, out = sel(path)
    err = first_error(out)
    settled = g != c and next(((k, d, why) for (k, pat), (d, why) in SETTLED.items()
                               if k in (key, "*") and re.search(pat, text)), None)
    if st in ("crash", "hang", "nodiag"):
        verdict = st.upper()
        why = [l for l in out.splitlines() if "panicked" in l][:1] or out.splitlines()[-1:] or [""]
        why = why[0][:200]
    elif settled:
        _, decision, reason = settled
        if decision == "refuse" and st == "ok":
            verdict, why = "ACCEPTED", f"C99 has it refused ({reason}); selcc takes it"
        elif decision == "take" and st == "error":
            verdict, why = "REFUSED", f"C99 has it taken ({reason}); selcc: {err}"
        else:
            verdict, why = "SETTLED", reason
    elif g != c:
        verdict = "HOSTSPLIT"
        why = f"gcc {'takes' if g else 'refuses'} it, clang {'takes' if c else 'refuses'} it; selcc {st}"
        if not g:
            why += "; gcc: " + first_error(gerr)
        if not c:
            why += "; clang: " + first_error(cerr)
    elif g and st == "error":
        verdict, why = "REFUSED", f"gcc and clang take it; selcc: {err}"
    elif not g and st == "ok":
        verdict, why = "ACCEPTED", f"gcc and clang refuse it ({first_error(gerr)}); selcc takes it"
    elif not g and st == "error" and changed:
        verdict, why = why_wrong(tag, changed, out, key) or ("PASS", "")
    else:
        verdict, why = "PASS", ""
    for (k, v, pat), reason in KNOWN.items():
        if verdict == v and k in (key, "*") and (re.search(pat, form) or re.search(pat, err)):
            verdict, why = "KNOWN", reason
    if verdict != "PASS":
        why += f"; form: {form}"
    path.unlink(missing_ok=True)
    return dict(seed=seed, key=key, tag=tag, variant=variant, hosts="take" if g and c else "refuse" if not g and not c else "split",
                selcc=st, err=err, verdict=verdict, why=why, text=text)


FINDINGS = ("ACCEPTED", "REFUSED", "CRASH", "HANG", "NODIAG", "WRONGLINE", "WRONGWHY")


def cover(log, msgs):
    """Which of the messages in `msgs` the errors in `log` show."""
    errs = set()
    for line in Path(log).read_text(errors="replace").splitlines():
        m = re.search(r' err="(.*)"$', line)
        if m:
            errs.add(m.group(1))
    hit, miss = [], []
    for line in Path(msgs).read_text(errors="replace").splitlines():
        if "\t" not in line:
            continue
        where, fmt = line.split("\t", 1)
        if not where.startswith("selcc/"):
            continue
        if len(re.sub(r"\{[^}]*\}", "", fmt)) < 12:
            continue
        pat = re.escape(fmt.replace("{{", "\0").replace("}}", "\1"))
        pat = re.sub(r"\\\{[^}]*\\\}|\\\{[^}]*\}", ".*", pat).replace("\0", "\\{").replace("\1", "\\}")
        pat = pat.replace("\\\\\\\\", "\\\\")
        rx = re.compile(pat)
        (hit if any(rx.search(e) for e in errs) else miss).append(f"{where}\t{fmt}")
    for h in hit:
        print("hit  " + h)
    for m in miss:
        print("miss " + m)
    print(f"{len(hit)} of {len(hit) + len(miss)} messages reached")
    return 0


def main(argv):
    ap = argparse.ArgumentParser(add_help=False)
    ap.add_argument("-s", type=int, default=None)
    ap.add_argument("-n", type=int, default=200)
    ap.add_argument("-j", type=int, default=4)
    ap.add_argument("--forever", action="store_true")
    ap.add_argument("-l", default=None)
    ap.add_argument("--keep", default=str(HERE / "build" / "invalid_fuzz"))
    ap.add_argument("--tmp", default=None)
    ap.add_argument("--only", default=None)
    ap.add_argument("--list", action="store_true")
    ap.add_argument("--cover", nargs=2, default=None)
    ap.add_argument("-v", action="store_true")
    ap.add_argument("-h", "--help", action="store_true")
    args = ap.parse_args(argv)
    if args.help:
        print(__doc__)
        return 0
    if args.list:
        for key, tag, _, _ in BREAKERS:
            print(f"{key:<20} {tag}")
        return 0
    if args.cover:
        return cover(*args.cover)
    if args.only and args.only != "token" and args.only not in {b[0] for b in BREAKERS}:
        print(f"no breaker {args.only}")
        return 2
    seed = args.s if args.s is not None else random.randrange(1 << 31)
    tmp = Path(args.tmp or Path(args.keep) / "tmp")
    tmp.mkdir(parents=True, exist_ok=True)
    keep = Path(args.keep)
    if args.forever and args.l is None:
        args.l = str(HERE / "build" / "invalid_fuzz.log")
    if args.l:
        Path(args.l).parent.mkdir(parents=True, exist_ok=True)
    print(f"seed {seed}", flush=True)
    tally, seen, fails, done = {}, set(), 0, 0
    stats = {}

    def record(res):
        nonlocal fails
        v = res["verdict"]
        tally[v] = tally.get(v, 0) + 1
        st = stats.setdefault((res["key"], res["variant"]), {})
        st[res["hosts"]] = st.get(res["hosts"], 0) + 1
        line = (f"{time.strftime('%F %T')} seed={res['seed']} {v} key={res['key']} variant={res['variant']} "
                f"tag={res['tag'].replace(' ', ',')} hosts={res['hosts']} selcc={res['selcc']}")
        new = (res["key"], res["err"]) not in seen
        seen.add((res["key"], res["err"]))
        if v in FINDINGS:
            fails += 1
            keep.mkdir(parents=True, exist_ok=True)
            (keep / f"{res['seed']}.c").write_text(res["text"], encoding="latin-1")
        if v != "PASS" or args.v:
            print(line + (f" why={res['why']}" if res["why"] else ""), flush=True)
            if args.v and args.n == 1:
                print(res["text"].encode("latin-1").decode("utf-8", "replace"))
                print(f"selcc: {res['err']}")
        if args.l and (v != "PASS" or new):
            with open(args.l, "a") as f:
                f.write(line + (f" why={res['why']}" if res["why"] else "") + f" err=\"{res['err']}\"\n")

    with concurrent.futures.ProcessPoolExecutor(args.j) as pool:
        i = 0
        pending = set()
        try:
            while args.forever or i < args.n or pending:
                while len(pending) < 2 * args.j and (args.forever or i < args.n):
                    pending.add(pool.submit(judge, seed + i, str(tmp), args.only))
                    i += 1
                finished, pending = concurrent.futures.wait(pending, return_when=concurrent.futures.FIRST_COMPLETED)
                for fut in finished:
                    record(fut.result())
                    done += 1
                    if args.l and done % 1000 == 0:
                        with open(args.l, "a") as f:
                            f.write(f"{time.strftime('%F %T')} tally after {done}: "
                                    + " ".join(f"{k}={v}" for k, v in sorted(tally.items())) + "\n")
        except KeyboardInterrupt:
            pass
    print(" ".join(f"{k}={v}" for k, v in sorted(tally.items())), flush=True)
    if args.v and not args.forever:
        for (key, variant), st in sorted(stats.items()):
            print(f"  {key:<20} {variant:<5} " + " ".join(f"{h}={c}" for h, c in sorted(st.items())))
    return 1 if fails else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
