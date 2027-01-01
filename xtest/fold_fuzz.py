#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# fold_fuzz.py --- Differential-test selcc's constant folding against the host
# Copyright (c) 2026 Jakob Kastelic
"""usage: fold_fuzz.py [-s SEED] [-n COUNT] [--forever] [-l LOG] [-v] [-k KIND]
       fold_fuzz.py --emit N [-s SEED] [--out-dir DIR]

Generates C whose value selcc can fold to one literal and checks that
literal against what the host compilers (gcc -O0, gcc -O2 and clang -O0,
all -m32 with SSE floats and signed plain char, as selcc has it) agree
the program returns.  A function selcc folds compiles to `R0 = <literal>`
and its return and nothing else, so the answer is read straight out of
the assembly: no assembler, no linker, no board.  A case selcc does not
fold, or whose value the hosts do not agree on, is skipped; what is
folded is the compiler's business, and the corpus covers the rest.

Everything generated is defined: divisors are forced non-zero, shift
counts are masked below the width, signed arithmetic is kept small or
masked so nothing overflows, loops are bounded by constants, array
indices are in range.

Each case is one of five kinds, picked by its seed (-k KIND for one):

  expr   a random constant expression over literals of every suffix and
         base at the edges where a constant changes type, casts, unary
         operators, ?: and the comma, checked four ways: its value, its
         type (sizeof and the sign of `e - e - 1`), and the 64-bit value
         a static initializer at file and at block scope stores.  It
         found `2147483648L` typed `unsigned long`, a negative folded
         `long long` given an unsigned type, the usual arithmetic
         conversions run on a shift, and the conversion a folded
         `1 ? 1U : 1LL` owes both its arms dropped.
  cexpr  a constant expression of small values under casts of either
         sign, character constants with escapes, sizeof forms (which
         keep the AST folder off it, so the scoped evaluator behind
         fold_const_scalar_block_returns has to get it right), and a
         comparison on top, where a result carried at the wrong width
         changes which side is larger.
  float  a float constant expression, read back through a union.
  stmt   a whole function of locals: assignments, if/else on constant
         and computed conditions, counted loops (some never entered),
         switch on a constant, short-circuit operators whose guarded
         side assigns, forward gotos, several declarators in one
         declaration.
  block  a function body of locals of every integer type and _Bool,
         initialised with values that do not fit, arrays, calls to small
         static functions, a struct member reached through a pointer,
         switch, and static objects with elided braces, designators, a
         short initializer, a string and a union read back.

--emit N writes N block bodies selcc does not fold to DIR (default
xtest/draft_cases) as cctest cases with the host's @expect, for the
board: the half of the generator a fold check cannot judge.

The loop, the seeds and the log are fuzzloop.py's (lane fold); verdicts
PASS, SKIP, MISMATCH (the probe, selcc's and the host's value),
REJECTED (selcc refused what the hosts take), CRASH, TIMEOUT.
"""

import random
import re
import sys
import tempfile
from pathlib import Path

import case_header
import fuzzloop as fl
import scratch

scratch.private_tmpdir()

# ---- kind expr

X_TYPES = ["signed char", "unsigned char", "short", "unsigned short",
         "int", "unsigned int", "long long", "unsigned long long"]

BIN   = ["+", "-", "*", "/", "%", "&", "|", "^", "<<", ">>", "<", ">", "==", "!="]

# Each suffix names a type; a literal that does not fit its type is a grey
# area where the host compilers themselves disagree, so keep every value in
# range and the comparison stays a statement about the folder.
RANGES = {
    "":    (-(2**31), 2**31 - 1),
    "U":   (0, 2**32 - 1),
    "L":   (-(2**31), 2**31 - 1),
    "UL":  (0, 2**32 - 1),
    "LL":  (-(2**63), 2**63 - 1),
    "ULL": (0, 2**64 - 1),
}

# The boundaries where a constant changes type: one past the largest value
# each width can hold, signed and unsigned.
EDGES = [0, 1, 2**15, 2**16, 2**31 - 1, 2**31, 2**32 - 1, 2**32,
         2**63 - 1, 2**63, 2**64 - 1]

def x_lit(r):
    suf = r.choice(["", "", "U", "L", "UL", "LL", "ULL"])
    if r.random() < 0.35:
        # A hexadecimal or octal constant's candidate list holds the unsigned
        # types even without a `U`, so it takes a different type from the
        # decimal constant of the same value -- `0x80000000L` is `unsigned
        # long` where `2147483648L` is `long long`.  Any magnitude is in
        # range for some type on that list, so no clamping is needed.
        v = r.choice(EDGES + [r.getrandbits(32), r.getrandbits(64)])
        v = max(0, min(2**64 - 1, v))
        return f"(0{v:o}{suf})" if r.random() < 0.25 else f"(0x{v:X}{suf})"
    lo, hi = RANGES[suf]
    v = r.choice([r.randint(-300, 300), r.randint(0, 0xFFFF),
                  r.getrandbits(32), r.getrandbits(64), 0, 1, -1] + EDGES)
    v = max(lo, min(hi, v))
    return f"({v}{suf})"

def x_expr(r, d=0):
    if d >= 3 or r.random() < 0.3:
        return x_lit(r)
    k = r.random()
    if k < 0.25:
        return f"(({r.choice(X_TYPES)})" + x_expr(r, d + 1) + ")"
    if k < 0.35:
        return "(" + r.choice(["-", "~", "!"]) + x_expr(r, d + 1) + ")"
    if k < 0.42:
        # A conditional and a comma both carry a value whose type comes from
        # a different rule than the arithmetic ones, so they are worth mixing
        # in: the conditional converts its two arms, the comma does not
        # convert at all.
        c, a, b = x_expr(r, d + 1), x_expr(r, d + 1), x_expr(r, d + 1)
        return f"(({c}) ? ({a}) : ({b}))" if r.random() < 0.5 else f"(({c}), ({b}))"
    op = r.choice(BIN)
    a, b = x_expr(r, d + 1), x_expr(r, d + 1)
    if op in ("/", "%"):
        b = f"({b} | 1)"          # never zero, never INT_MIN/-1
    if op in ("<<", ">>"):
        a = f"({a} & 0xFFFF)"     # a signed shift that overflows is undefined
        b = f"({b} & 7)"          # always a defined shift count
    if op in ("+", "-"):
        # Signed overflow is undefined, and the host compilers are free to
        # give it any answer they like -- keep both operands small so the
        # comparison stays a statement about the folder.
        a, b = f"({a} & 0xFFFF)", f"({b} & 0xFFFF)"
    if op == "*":
        # Two 16-bit operands still overflow a multiply, which reported
        # differences that were only the host's licence to do anything.
        a, b = f"({a} & 0xFF)", f"({b} & 0xFF)"
    return f"({a} {op} {b})"

# Two probes per expression.  The value probe catches a wrong result; the
# type probe catches a wrong *type*, which is where every folder bug found so
# far actually lived -- `x - x - 1 > 0` is true exactly when the expression's
# type is unsigned, and the size pins its width.
PROBES = {
    "value": "int f(void) {{ return (int)({e}); }}\n",
    "type": "int f(void) {{ return (int)(sizeof({e}) * 2"
            " + ((({e}) - ({e}) - 1) > 0)); }}\n",
    # A static initializer is folded by a different path from an expression
    # in a return, and it has to store the whole 64-bit value rather than
    # just the low word the caller sees.
    "static_init": "static long long g = ({e});\n"
                   "int f(void) {{ return (int)(g ^ (g >> 32)); }}\n",
    "local_init": "int f(void) {{ static long long g = ({e});\n"
                  "return (int)(g ^ (g >> 32)); }}\n",
}

# ---- kinds cexpr and float

# sizeof keeps the AST-level folder off an expression, so the scoped
# evaluator behind fold_const_scalar_block_returns is the one that has to
# get it right.  That is where the missing narrowing lived, and every
# shape here that repels the simpler folder is deliberate.
def literal(rnd):
    v = rnd.randint(0, 255)
    return rnd.choice([
        str(v), hex(v), f"0{v:o}" if v else "0",
        f"{v}u", f"{v}U", f"{v}l", f"{v}ul", f"{v}ll", f"{v}ull",
        f"'{chr(rnd.randint(0x21, 0x7e))}'",
        r"'\n'", r"'\t'", r"'\\'", r"'\''", r"'\0'", r"'\x41'", r"'\101'",
        f"sizeof(char)", f"sizeof(short)", f"sizeof(int)", f"sizeof(long long)",
        f"sizeof(unsigned)", f"sizeof(long)", f"sizeof(int[{rnd.randint(1, 5)}])",
        f"sizeof({v})", f"sizeof(1LL)", f"sizeof('a')",
        f"(sizeof(int) ? {v} : {v + 1})", f"({v}, sizeof(short))",
    ])

SIGNED_CASTS = ["(signed char)", "(short)", "(int)", "(long)", "(long long)",
                "(_Bool)"]

UNSIGNED_CASTS = ["(unsigned char)", "(unsigned short)", "(unsigned)",
                  "(unsigned long)", "(unsigned long long)"]

def c_leaf(rnd):
    """A small constant, signed or unsigned, under a cast of either sign.

    Mixing the two is the point: the usual arithmetic conversions are
    where a fold has to decide a width and a signedness, and the answer
    differs from the naive one whenever the unsigned operand is the wider
    of the two.  Values stay small enough that nothing signed overflows.
    """
    v = rnd.randint(0, 100)
    if rnd.random() < 0.4:
        base = rnd.choice([str(v), hex(v), f"-{v}", f"'{chr(rnd.randint(0x21, 0x7e))}'"])
        return f"{rnd.choice(SIGNED_CASTS)}({base})"
    return f"{rnd.choice(UNSIGNED_CASTS)}({literal(rnd)})"

def c_expr(rnd, depth):
    if depth == 0:
        return c_leaf(rnd)
    a = c_expr(rnd, depth - 1)
    b = c_expr(rnd, depth - 1)
    op = rnd.choice(["+", "-", "*", "/", "%", "<<", ">>", "&", "|", "^",
                     "<", ">", "<=", ">=", "==", "!=", "&&", "||", ","])
    if op in ("/", "%"):
        # `| 1` keeps the divisor away from zero; the extra `& 0x7fff`
        # keeps it away from -1, where INT_MIN / -1 would overflow.
        return f"({a} {op} ((({b}) & 0x7fff) | 1))"
    if op in ("<<", ">>"):
        # A shift of a negative value, or by a count at or past the
        # width, is undefined; both operands are forced into range.
        return f"((({a}) & 0xffff) {op} ((({b}) & 15)))"
    if op == ",":
        return f"({a}, {b})"
    return f"({a} {op} {b})"

def unary(rnd, inner):
    return rnd.choice([
        f"(~{inner})", f"(!{inner})", f"(+{inner})",
        f"((unsigned char){inner})", f"((unsigned short){inner})",
        f"((unsigned long long){inner})", f"((unsigned){inner})",
        f"((signed char){inner})", f"((short){inner})", f"((long long){inner})",
        f"(-{inner})",
        inner,
    ])

def float_leaf(rnd):
    v = rnd.choice([0.0, 0.5, 1.0, 1.5, 2.0, 0.125, 3.25, 10.0, 100.0,
                    rnd.randint(1, 1000) / 8.0, rnd.randint(1, 1000) / 3.0])
    # Float literals only: a cast from an integer, an int round-trip or a
    # conditional each stop the fold, and a case that does not fold is
    # only a slow way to skip.
    s = f"{v!r}f"
    return f"(-{s})" if rnd.random() < 0.25 else s

def float_expr(rnd, depth):
    if depth == 0:
        return float_leaf(rnd)
    a = float_expr(rnd, depth - 1)
    b = float_expr(rnd, depth - 1)
    op = rnd.choice(["+", "-", "*", "/"])
    if op == "/":
        # Away from zero: a division by zero is an infinity, and this is
        # about the arithmetic, not about what each compiler prints for
        # one.
        return f"({a} / ({b} + 1.0009765625f))"
    return f"({a} {op} {b})"

def gen_float(rnd):
    e = float_expr(rnd, rnd.randint(1, 4))
    return ("int test_main(void)\n{\n"
            "   union { float f; unsigned u; } v;\n"
            f"   v.f = {e};\n"
            "   return (int)(v.u & 0x3FFFFFFFu);\n}\n")

def c_gen(rnd):
    e = c_expr(rnd, rnd.randint(1, 3))
    for _ in range(rnd.randint(0, 2)):
        e = unary(rnd, e)
    if rnd.random() < 0.4:
        e = f"{rnd.choice(SIGNED_CASTS + UNSIGNED_CASTS)}({e})"
    if rnd.random() < 0.3:
        e = f"({c_expr(rnd, 1)} ? {e} : {c_expr(rnd, 1)})"
    if rnd.random() < 0.35:
        # A comparison on top is where a result carried at the wrong width
        # stops being invisible: it changes which side is larger.
        op = rnd.choice(["<", ">", "<=", ">=", "==", "!="])
        other = rnd.choice([f"(long long){rnd.randint(0, 40)}",
                            f"(unsigned long long){rnd.randint(0, 40)}",
                            f"(int){rnd.randint(0, 40)}",
                            f"(unsigned){rnd.randint(0, 40)}"])
        e = f"({other} {op} ({e}))" if rnd.random() < 0.5 else f"(({e}) {op} {other})"
    return ("#include <stdbool.h>\n\nint test_main(void)\n{\n"
            f"   return (int)(({e}) & 0x3FFFFFFFu);\n}}\n")

# ---- kind stmt

def rvalue(r, names):
    """A small expression over the live locals; never overflows."""
    if not names or r.random() < 0.3:
        return str(r.randint(-1000, 1000))
    a = r.choice(names)
    k = r.random()
    if k < 0.25:
        return f"({a} & 0xFF)"
    if k < 0.45:
        return f"({a} + {r.randint(-50, 50)})"
    if k < 0.6:
        return f"(({a} & 0xFF) * {r.randint(-9, 9)})"
    if k < 0.75:
        return f"({a} / {r.choice([1, 2, 3, 7, -3])})"
    if k < 0.9 and len(names) > 1:
        b = r.choice(names)
        return f"(({a} & 0xFFF) - ({b} & 0xFFF))"
    return a

def s_body(r, names, depth, out):
    """Emit statements; `names` are the locals already declared."""
    for _ in range(r.randint(1, 4)):
        k = r.random()
        pad = "   " * (depth + 1)
        if k < 0.3 and names:
            out.append(f"{pad}{r.choice(names)} = {rvalue(r, names)};")
        elif k < 0.45 and depth < 3:
            cond = r.choice([
                str(r.choice([0, 1])),                      # constant
                f"({rvalue(r, names)} > {r.randint(-20, 20)})",
                f"({r.choice(names) if names else '1'} != 0)",
            ])
            out.append(f"{pad}if ({cond}) {{")
            s_body(r, names, depth + 1, out)
            out.append(f"{pad}}} else {{")
            s_body(r, names, depth + 1, out)
            out.append(f"{pad}}}")
        elif k < 0.6 and depth < 3 and names:
            # A counted loop with constant bounds, sometimes never entered.
            i = f"i{depth}"
            lo, hi = r.choice([(0, r.randint(1, 6)), (5, 3), (0, 0)])
            # The body must not touch the counter, or the loop may not end.
            out.append(f"{pad}for (int {i} = {lo}; {i} < {hi}; {i}++) {{")
            s_body(r, names, depth + 1, out)
            out.append(f"{pad}}}")
        elif k < 0.72 and depth < 3 and names:
            sel = r.randint(0, 3)
            out.append(f"{pad}switch ({sel}) {{")
            for c in range(r.randint(1, 3)):
                out.append(f"{pad}case {c}:")
                s_body(r, names, depth + 1, out)
                out.append(f"{pad}   break;")
            out.append(f"{pad}default:")
            s_body(r, names, depth + 1, out)
            out.append(f"{pad}   break;")
            out.append(f"{pad}}}")
        elif k < 0.78 and names and depth < 3:
            # A short-circuit operator whose guarded side assigns: the store
            # is branched around, and what it recorded has to be forgotten
            # too.  This is the shape that made `if (a || (b = -22)) out = b`
            # write -22 with `a` true.
            v = r.choice(names)
            lhs = r.choice([str(r.choice([0, 1])), f"({r.choice(names)} & 1)"])
            op = r.choice(["||", "&&"])
            out.append(f"{pad}if ({lhs} {op} (({v} = {r.randint(-99, 99)}) > 0)) {{")
            s_body(r, names, depth + 1, out)
            out.append(f"{pad}}} else {{")
            s_body(r, names, depth + 1, out)
            out.append(f"{pad}}}")
        elif k < 0.85 and names:
            out.append(f"{pad}{r.choice(names)} += {rvalue(r, names)} & 0xFF;")
        elif k < 0.93 and names and depth < 2:
            # A forward `goto` past code a fold may prove unreachable.  Only
            # forward, so the program always terminates.
            lab = f"L{depth}_{r.randint(0, 999)}"
            out.append(f"{pad}if ({r.choice([0, 1])}) goto {lab};")
            s_body(r, names, depth + 1, out)
            out.append(f"{pad}{lab}: ;")
        else:
            out.append(f"{pad}{{ int t = {rvalue(r, names)}; "
                       f"{r.choice(names) if names else 'acc'} ^= t & 0xFF; }}")

def s_program(r):
    names = ["acc"] + [f"v{i}" for i in range(r.randint(1, 3))]
    lines = ["int f(void)", "{"]
    # Declare either one name per statement or several declarators in one
    # declaration (C99 6.7/5), a later one sometimes reading an earlier.
    # The grouped form is what `substitute_single_use_pure_locals` got
    # wrong: it scoped its use count to the declaration, so a name read
    # once inside it and again afterwards looked single-use and lost the
    # store that the later read depended on.  Generating only the
    # one-per-statement form is why this fuzzer never saw it.
    i = 0
    while i < len(names):
        take = 1
        if r.random() < 0.4:
            take = min(len(names) - i, r.randint(2, 3))
        decls = []
        for k in range(take):
            n = names[i + k]
            if k and r.random() < 0.6:
                prev = names[i + k - 1]
                decls.append(f"{n} = {prev} + {r.randint(-50, 50)}")
            else:
                decls.append(f"{n} = {r.randint(-500, 500)}")
        lines.append("   int " + ", ".join(decls) + ";")
        i += take
    out = []
    s_body(r, names, 0, out)
    lines += out
    lines.append(f"   return {' ^ '.join(f'({n} & 0xFFFF)' for n in names)};")
    lines.append("}")
    return "\n".join(lines) + "\n"

# ---- kind block

# _Bool is in the list because it is the one type whose promotion the
# compiler had forgotten: C99 6.3.1.1 p2 names it first, and `_Bool +
# _Bool` kept the type _Bool until that was fixed.
B_TYPES = ["int", "unsigned", "short", "unsigned short", "signed char",
         "unsigned char", "long", "unsigned long", "long long",
         "unsigned long long", "_Bool"]

def b_stmt(rnd, names, depth):
    a, b = rnd.choice(names), rnd.choice(names)
    kind = rnd.randint(0, 11 if depth else 3)
    if kind == 0:
        return f"   {a} = {a} {rnd.choice('+-*|&^')} {rnd.randint(0, 30)};"
    if kind == 1:
        return f"   {a} = {b};"
    if kind == 2:
        return f"   {a} = ({b} > {rnd.randint(0, 20)}) ? {rnd.randint(0, 9)} : {b};"
    if kind == 3:
        return f"   {a} = {b} / (({a} & 0x3f) | 1);"
    if kind == 4:
        return (f"   if ({b} > {rnd.randint(0, 20)})\n   "
                + b_stmt(rnd, names, 0) + "\n   else\n   " + b_stmt(rnd, names, 0))
    if kind == 5:
        v = f"i{depth}"
        return (f"   for (int {v} = 0; {v} < {rnd.randint(1, 6)}; {v}++)\n   "
                + b_stmt(rnd, names, 0))
    return (f"   {{\n   " + b_stmt(rnd, names, depth - 1) + "\n   "
            + b_stmt(rnd, names, depth - 1) + "\n   }}".replace("}}", "}"))

HELPERS = """static int h_add(int a, int b) { return a + b; }
static unsigned h_mix(unsigned a, int b) { return (a << 3) ^ (unsigned)b; }
static short h_narrow(long long v) { return (short)(v * 3); }
struct pt { int x; unsigned y; short z; };
static int h_pt(struct pt p) { return p.x + (int)p.y + p.z; }
"""

def extra_stmt(rnd, names):
    """The parts of a body the evaluator has its own machinery for:
    calls to small static functions, switch, a struct member, and a
    local reached through a pointer."""
    a = rnd.choice(names)
    kind = rnd.randint(0, 4)
    if kind == 0:
        return f"   {a} = h_add({rnd.randint(0, 40)}, {rnd.choice(names)});"
    if kind == 1:
        return f"   {a} = (int)h_mix((unsigned){rnd.choice(names)}, {rnd.randint(-30, 30)});"
    if kind == 2:
        return f"   {a} = h_narrow((long long){rnd.choice(names)} * {rnd.randint(1, 999)});"
    if kind == 3:
        arms = "\n".join(
            f"      case {i}: {a} = {rnd.randint(0, 50)}; break;" for i in range(3))
        return (f"   switch ((int)({rnd.choice(names)}) & 3) {{\n{arms}\n"
                f"      default: {a} = {rnd.randint(0, 50)}; break;\n   }}")
    return (f"   {{\n      struct pt p = {{{rnd.randint(0, 40)}, {rnd.randint(0, 40)}u,"
            f" {rnd.randint(-40, 40)}}};\n      int *q = &p.x;\n"
            f"      *q = *q + {rnd.randint(0, 9)};\n"
            f"      {a} = h_pt(p) + p.z;\n   }}")

def globals_block(rnd):
    """Static objects with the initialiser forms the evaluator has to
    read back: elided braces, designators, a short initialiser whose
    tail is zero, a string, a union."""
    out = []
    k = rnd.randint(2, 4)
    out.append(f"static int g_arr[{k}][2] = {{"
               + ", ".join(str(rnd.randint(0, 60)) for _ in range(2 * k)) + "};")
    out.append("static struct pt g_pt = {%d, %du, %d};"
               % (rnd.randint(0, 50), rnd.randint(0, 50), rnd.randint(-50, 50)))
    out.append("static int g_des[6] = {[4] = %d, [1] = %d, %d};"
               % (rnd.randint(0, 40), rnd.randint(0, 40), rnd.randint(0, 40)))
    out.append(f"static short g_short[4] = {{{rnd.randint(0, 300)}, {rnd.randint(0, 300)}}};")
    out.append('static char g_str[8] = "ab%s";' % rnd.choice(["c", "cd", "cde"]))
    out.append("static union { int i; short s[2]; } g_un = {%d};" % rnd.randint(0, 70000))
    return out

def globals_uses(rnd, k):
    uses = ["   acc = acc * 31u + (unsigned)g_pt.x + (unsigned)g_pt.y * 3u"
            " + (unsigned)g_pt.z * 5u;"]
    uses.append(f"   for (int gi = 0; gi < {k}; gi++)\n"
                "      acc = acc * 31u + (unsigned)g_arr[gi][0]"
                " + (unsigned)g_arr[gi][1] * 7u;")
    uses.append("   for (int gj = 0; gj < 6; gj++)\n"
                "      acc = acc * 31u + (unsigned)g_des[gj];")
    uses.append("   for (int gk = 0; gk < 4; gk++)\n"
                "      acc = acc * 31u + (unsigned)g_short[gk];")
    uses.append("   for (int gl = 0; gl < 8; gl++)\n"
                "      acc = acc * 31u + (unsigned char)g_str[gl];")
    uses.append("   acc = acc * 31u + (unsigned)g_un.i + (unsigned)g_un.s[0];")
    return uses

def b_gen(rnd):
    n = rnd.randint(2, 5)
    names = [f"v{i}" for i in range(n)]
    # Some initialisers do not fit their type: the conversion on the way
    # in is as much a part of the semantics as the arithmetic after it.
    decls = [f"   {rnd.choice(B_TYPES)} {names[i]} = "
             f"{rnd.choice([rnd.randint(0, 60), rnd.randint(200, 100000), -rnd.randint(1, 300)])};"
             for i in range(n)]
    if rnd.random() < 0.5:
        k = rnd.randint(2, 5)
        decls.append(f"   int arr[{k}] = {{{', '.join(str(rnd.randint(0, 30)) for _ in range(k))}}};")
        names_arr = [f"arr[{i}]" for i in range(k)]
    else:
        names_arr = []
    body = [b_stmt(rnd, names + names_arr, rnd.randint(0, 2))
            for _ in range(rnd.randint(2, 6))]
    for _ in range(rnd.randint(0, 3)):
        body.insert(rnd.randrange(len(body) + 1), extra_stmt(rnd, names))
    acc = " + ".join(f"(unsigned)({x}) * {i + 1}u" for i, x in enumerate(names + names_arr))
    use_globals = rnd.random() < 0.5
    gdecls, guses = ([], [])
    if use_globals:
        k = rnd.randint(2, 4)
        gdecls = globals_block(rnd)
        # the array's first dimension has to match what was declared
        gdecls[0] = (f"static int g_arr[{k}][2] = {{"
                     + ", ".join(str(rnd.randint(0, 60)) for _ in range(2 * k)) + "};")
        guses = globals_uses(rnd, k)
    head = "#include <stdbool.h>\n\n" + HELPERS + "\n" + "\n".join(gdecls) + "\n"
    tail = (f"   unsigned acc = ({acc});\n" + "\n".join(guses)
            + "\n   return (int)((acc) & 0x3FFFFFFFu);\n}\n")
    return head + "\nint test_main(void)\n{\n" + "\n".join(decls + body) + "\n" + tail

# ---- the harness

WRAP = ('#include <stdio.h>\nextern int {f}(void);\n'
        'int main(void){{ printf("%d\\n", {f}()); return 0; }}\n')
HOSTS = (["gcc", "-O0"], ["gcc", "-O2"], ["clang", "-O0"])
IMM = re.compile(r"^(R\d+) = (-?(?:0x[0-9A-Fa-f]+|\d+));$")

def folded(asm, fn):
    """The literal function `fn` returns if selcc folded it to one, else
    None: its whole body is `R0 = imm;` (or `Rn = imm; R0 = PASS Rn;`)
    before the return sequence."""
    body, seen = [], False
    for line in asm.splitlines():
        t = line.strip()
        if t == f"{fn}.:":
            seen = True
            continue
        if not seen:
            continue
        if t.startswith("I12=DM (M7,I6)") or t.endswith(":") or t.startswith(".SECTION"):
            break
        if t:
            body.append(t)
    m = IMM.match(body[0]) if body else None
    if not m:
        return None
    if (len(body) == 1 and m.group(1) == "R0") \
            or (len(body) == 2 and body[1] == f"R0 = PASS {m.group(1)};"):
        return int(m.group(2), 0) & 0xFFFFFFFF
    return None

def host_value(d, src, fn):
    """The value the host compilers agree on, or None."""
    wrap = d / "m.c"
    wrap.write_text(WRAP.format(f=fn))
    vals = set()
    for cc in HOSTS:
        out = fl.host_run([*cc, *fl.HOST], [src, wrap], d / "a.out")
        if out is None or not out.split():
            return None
        vals.add(int(out.split()[0]) & 0xFFFFFFFF)
    return vals.pop() if len(vals) == 1 else None

def selcc_asm(d, src, text):
    p = fl.selcc([*fl.PROC, "-S", "-o", d / "c.s", src], text)
    if p is None:
        return None
    return (d / "c.s").read_text()

# kind: (generator of [(probe, source)], the function to read)
def expr_probes(r):
    e = x_expr(r)
    # A comma operator is in no constant expression (C99 6.6p3), which a
    # static object's initializer is (6.7.8p4): clang takes it, as an
    # extension, even with -pedantic-errors, and selcc refuses it, as C99
    # has it.  x_expr writes
    # its commas `(c), (b)`, and evaluates every one.
    static = "), (" not in e
    return [(what, shape.format(e=e)) for what, shape in PROBES.items()
            if static or not what.endswith("_init")], "f"

KINDS = {
    "expr": expr_probes,
    "cexpr": lambda r: ([("value", c_gen(r))], "test_main"),
    "float": lambda r: ([("value", gen_float(r))], "test_main"),
    "stmt": lambda r: ([("value", s_program(r))], "f"),
    "block": lambda r: ([("value", b_gen(r))], "test_main"),
}

def one(seed, d, only):
    r = random.Random(f"fold:{seed}")
    kind = only or r.choice(sorted(KINDS))
    probes, fn = KINDS[kind](r)
    src = d / "c.c"
    checked = 0
    for what, text in probes:
        src.write_text(text)
        want = host_value(d, src, fn)
        if want is None:
            continue
        asm = selcc_asm(d, src, text)
        if asm is None:
            raise fl.Fail("REJECTED", f"{kind}: selcc refused what the hosts take", text)
        got = folded(asm, fn)
        if got is None and what == "static_init":
            # Not folded into f, but g's initializer is still a fold:
            # read the 64 bits laid down for it.
            data = fl.var_bytes(asm, "g")
            if data is not None and len(data) >= 8:
                g = int.from_bytes(data[:8], "little", signed=True)
                got = (g ^ (g >> 32)) & 0xFFFFFFFF
        if got is None:
            continue
        checked += 1
        if got != want:
            raise fl.Fail("MISMATCH", f"{kind} {what}: selcc 0x{got:08x} host 0x{want:08x}", text)
    if not checked:
        raise fl.Skip(f"{kind}: not folded or no host answer")
    return "PASS"

def emit(a, d):
    """Write a.emit block bodies selcc does not fold, with the hosts'
    answer, as cases."""
    out = Path(a.out_dir) if a.out_dir else fl.HERE / "draft_cases"
    out.mkdir(parents=True, exist_ok=True)
    seed = a.s if a.s is not None else random.randrange(1 << 31)
    made = tried = 0
    src = d / "c.c"
    while made < a.emit and tried < a.emit * 6:
        r = random.Random(f"fold:block:{seed + tried}")
        tried += 1
        text = b_gen(r)
        src.write_text(text)
        want = host_value(d, src, "test_main")
        if want is None:
            continue
        asm = selcc_asm(d, src, text)
        if asm is None or folded(asm, "test_main") is not None:
            continue
        case_header.write(out / f"cctest_blk_{r.getrandbits(32):08x}.c",
                          f"/* @expect 0x{want:x} */\n{text}")
        made += 1
    print(f"wrote {made} block drafts to {out}")
    return 0

def main(argv):
    ap = fl.options(__doc__, 500)
    ap.add_argument("-k", choices=sorted(KINDS), default=None)
    ap.add_argument("--emit", type=int, default=None)
    ap.add_argument("--out-dir", default=None)
    a = fl.parse(ap, argv)
    with tempfile.TemporaryDirectory(prefix="fold_fuzz_") as td:
        d = Path(td)
        if a.emit is not None:
            try:
                return emit(a, d)
            except fl.Fail as e:
                print(f"{e.verdict} {e.why}\n{e.detail}")
                return 1
        return fl.loop(a, "fold", lambda s: one(s, d, a.k))

if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
