# SPDX-License-Identifier: GPL-3.0
# new_opmatrix.py --- every operator against every pair of scalar types
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases covering the operator/type matrix.

The companion to new_convmatrix.py, and built for the same reason: a
hand-written probe of thirty mixed-type operations passed, which proves
nothing.  The conversion bugs passed hand probes too, right up until the
space was enumerated instead of sampled.

Every binary operator and every compound assignment is crossed with
every ordered pair of scalar types.  What that reaches is the usual
arithmetic conversions -- which operand is promoted, to what, and
whether the result is converted back correctly for a compound
assignment, whose left operand keeps its own type.  The 64-bit and
float paths are the interesting ones: they are separate lowerings, and
`emit_compound_op` already had a hole where a 64-bit operand met a float
one.

A case returns the index of the first cell that disagrees with the host,
plus one, with the index map written in as a comment.

Operand values are chosen so no cell is undefined: signed values stay
small enough that the promoted arithmetic cannot overflow, divisors are
nonzero, shift counts are below the promoted width with a non-negative
left operand, and a float operand stays in range of whatever integer the
result is converted back to.  The generator runs the whole matrix under
UBSan first and refuses to write anything if it complains, because a
cell that is undefined is a cell whose disagreement means nothing.

usage: new_opmatrix.py [count] [seed]
   both are accepted and ignored: the matrix is fixed.
"""

import pathlib
import re
import subprocess
import sys
import tempfile
import case_header

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent
DRAFT_DIR = SCRIPT_DIR / "draft_cases"

# (C type, tag, is_float, values).
#
# A type narrower than int promotes to *signed* int, so a large value in
# one of those is not safe just because the type is unsigned: 60000u *
# 60000u is signed overflow, which UBSan duly caught in the first draft.
# Only `unsigned` and `unsigned long long`, which promote to themselves,
# carry a large value; everything narrower stays small enough that any
# product fits an int.  `long long` uses 2^20, whose square is 2^40 and
# still fits.
TYPES = [
    ("signed char", "sc", False, ["7", "-9"]),
    ("unsigned char", "uc", False, ["3u", "200u"]),
    ("short", "sh", False, ["21", "-33"]),
    ("unsigned short", "us", False, ["5u", "300u"]),
    ("int", "si", False, ["11", "-47"]),
    ("unsigned", "ui", False, ["9u", "3000000000u"]),
    ("long long", "sl", False, ["13LL", "-1048576LL"]),
    ("unsigned long long", "ul", False, ["17ULL", "9223372036854775808ULL"]),
    # The divisor is the first value, and a power of two keeps every
    # quotient exact.  With 2.5f the quotients were inexact and selcc and
    # cc21k agreed with each other against the host, which is the part's
    # rounding and not a compiler difference -- see new_csmithfloat.py.
    ("float", "fl", True, ["2.0f", "-1.25f"]),
]

# (spelling, name, float ok, needs a nonzero right operand, is a shift)
BINOPS = [
    ("+", "add", True, False, False),
    ("-", "sub", True, False, False),
    ("*", "mul", True, False, False),
    ("/", "div", True, True, False),
    ("%", "mod", False, True, False),
    ("&", "and", False, False, False),
    ("|", "or", False, False, False),
    ("^", "xor", False, False, False),
    ("<<", "shl", False, False, True),
    (">>", "shr", False, False, True),
    ("==", "eq", True, False, False),
    ("!=", "ne", True, False, False),
    ("<", "lt", True, False, False),
    (">", "gt", True, False, False),
    ("<=", "le", True, False, False),
    (">=", "ge", True, False, False),
    ("&&", "land", True, False, False),
    ("||", "lor", True, False, False),
]

PRELUDE = """union obits { float f; unsigned u; };

static unsigned cell;
static unsigned bad;

static unsigned isig(long long v)
{
   return (unsigned)((unsigned long long)v & 0xFFFFFFFFu) * 31u
        + (unsigned)((unsigned long long)v >> 32);
}

static unsigned usig(unsigned long long v)
{
   return (unsigned)(v & 0xFFFFFFFFu) * 31u + (unsigned)(v >> 32);
}

static unsigned fsig(float f)
{
   union obits b;
   b.f = f;
   return b.u;
}
"""

CHECK_CASE = """
#define CHECK(sig) do {                              \\
   unsigned s_ = (unsigned)(sig);                     \\
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \\
   cell++;                                            \\
} while (0)
"""

CHECK_PROBE = """
#define CHECK(sig) do {                              \\
   printf("%u\\n", (unsigned)(sig));                   \\
   cell++;                                            \\
} while (0)
"""


def sig_for(cty, is_float):
    if is_float:
        return "fsig"
    if cty.startswith("unsigned"):
        return "usig"
    return "isig"


def binop_cells(op, name, float_ok, nonzero_rhs, is_shift):
    """One cell per ordered type pair for `op`."""
    decls = []
    cells = []
    labels = []
    seen = set()
    for lty, ltag, lfloat, lvals in TYPES:
        if lfloat and not float_ok:
            continue
        for rty, rtag, rfloat, rvals in TYPES:
            if rfloat and not float_ok:
                continue
            for li, lv in enumerate(lvals):
                for ri, rv in enumerate(rvals):
                    if is_shift:
                        # A shift needs a non-negative left operand and a
                        # count below the promoted width; anything else is
                        # undefined and says nothing about the compiler.
                        if lv.startswith("-"):
                            continue
                        rv_use = "3"
                    elif nonzero_rhs:
                        # `/` and `%` need a nonzero divisor, and where
                        # the result is a float it also has to be exact:
                        # an inexact quotient puts selcc and cc21k
                        # together against the host, which is the part's
                        # division rounding and not a compiler difference
                        # (see new_csmithfloat.py).  Dividing each type's
                        # small value by four is exact for every pair
                        # here.
                        if ri != 0 or li != 0:
                            continue
                        rv_use = "4.0f" if rfloat else "4"
                    else:
                        rv_use = rv
                    lname = "l_%s_%d" % (ltag, li)
                    rname = "r_%s_%s" % (rtag, rv_use.strip("uUlLfF.-").replace(".", "")[:12] + str(ri))
                    if lname not in seen:
                        decls.append("static volatile %s %s = %s;" % (lty, lname, lv))
                        seen.add(lname)
                    if rname not in seen:
                        decls.append("static volatile %s %s = %s;" % (rty, rname, rv_use))
                        seen.add(rname)
                    # The result's type decides how it is signed.
                    if (lfloat or rfloat) and op not in ("==", "!=", "<", ">",
                                                         "<=", ">=", "&&", "||"):
                        sig = "fsig"
                    elif op in ("==", "!=", "<", ">", "<=", ">=", "&&", "||"):
                        sig = "isig"
                    elif "unsigned" in (lty, rty) or lty.startswith("unsigned") \
                            or rty.startswith("unsigned"):
                        sig = "usig"
                    else:
                        sig = "isig"
                    cells.append("   CHECK(%s(%s %s %s));" % (sig, lname, op, rname))
                    labels.append("%s %s %s %s  (%s, %s)"
                                  % (lty, lv, op, rty, rv_use, name))
    return "\n".join(decls), "\n".join(cells), labels


def compound_cells():
    """One cell per (op, left type, right type) for `op=`."""
    decls = []
    cells = []
    labels = []
    seen = set()
    for op, name, float_ok, nonzero_rhs, is_shift in BINOPS:
        if op in ("==", "!=", "<", ">", "<=", ">=", "&&", "||"):
            continue
        for lty, ltag, lfloat, lvals in TYPES:
            if lfloat and not float_ok:
                continue
            for rty, rtag, rfloat, rvals in TYPES:
                if rfloat and not float_ok:
                    continue
                if rfloat and is_shift:
                    continue
                lv = lvals[0]
                # A fractional float right operand is what separates
                # doing the arithmetic in float from truncating it to an
                # integer first: with 2.0f both give the same answer and
                # the difference hides.  `/=` keeps a power of two so the
                # quotient stays exact.
                if is_shift:
                    rv = "3"
                elif op in ("/", "%"):
                    rv = "4.0f" if rfloat else "4"
                elif rfloat:
                    rv = "2.5f"
                else:
                    rv = rvals[0]
                lname = "c_%s" % ltag
                rname = "d_%s_%s" % (rtag, rv.strip("uUlLfF.-+").replace(".", "") or "z")
                if lname not in seen:
                    decls.append("static volatile %s %s = %s;" % (lty, lname, lv))
                    seen.add(lname)
                if rname not in seen:
                    decls.append("static volatile %s %s = %s;" % (rty, rname, rv))
                    seen.add(rname)
                sig = sig_for(lty, lfloat)
                cells.append("   { %s t = %s; t %s= %s; CHECK(%s(t)); }"
                             % (lty, lname, op, rname, sig))
                labels.append("%s %s= %s  (%s)" % (lty, op, rty, name))
    return "\n".join(decls), "\n".join(cells), labels


def probe_host(decls, cells):
    text = ("#include <stdio.h>\n" + PRELUDE + decls + CHECK_PROBE
            + "\n\nint main(void)\n{\n" + cells + "\n   return 0;\n}\n")
    with tempfile.TemporaryDirectory() as tmp:
        d = pathlib.Path(tmp)
        (d / "c.c").write_text(text)
        outs = []
        for cc in ("gcc", "clang"):
            r = subprocess.run(
                [cc, "-m32", "-msse2", "-mfpmath=sse", "-std=c99", "-w", "-O0",
                 "-fsanitize=undefined", "-o", str(d / "a.out"), str(d / "c.c")],
                capture_output=True, text=True)
            if r.returncode != 0:
                sys.exit("%s rejected the matrix:\n%s" % (cc, r.stderr))
            p = subprocess.run([str(d / "a.out")], capture_output=True,
                               text=True, timeout=120)
            both = (p.stdout or "") + (p.stderr or "")
            if "runtime error:" in both:
                m = re.search(r"runtime error: [^\n]+", both)
                sys.exit("the matrix is undefined somewhere: %s" % m.group(0))
            outs.append([int(x) for x in p.stdout.split()])
    if outs[0] != outs[1]:
        sys.exit("gcc and clang disagree on the matrix")
    return outs[0]


def emit(name, decls, cells, labels):
    sigs = probe_host(decls, cells)
    if len(sigs) != len(labels):
        sys.exit("%s: %d signatures for %d labels" % (name, len(sigs), len(labels)))
    rows = ",\n   ".join(",".join("%uu" % v for v in sigs[i:i + 6])
                         for i in range(0, len(sigs), 6))
    table = "static const unsigned expect[%d] = {\n   %s\n};\n" % (len(sigs), rows)
    index_map = "\n".join("   %d: %s" % (i + 1, lab) for i, lab in enumerate(labels))
    header = ("/* @expect 0x0 */\n\n"
              "/* A nonzero answer is the index of the first cell that\n"
              "   disagreed with the host, plus one:\n\n%s\n*/\n\n" % index_map)
    body = (PRELUDE + decls + "\n" + table + CHECK_CASE
            + "\n\nint test_main(void)\n{\n" + cells + "\n   return (int)bad;\n}\n")
    case_header.write(DRAFT_DIR / ("%s.c" % name), header + body)
    print("%s: %d cells" % (name, len(labels)))


def main():
    DRAFT_DIR.mkdir(exist_ok=True)
    for op, name, float_ok, nonzero_rhs, is_shift in BINOPS:
        decls, cells, labels = binop_cells(op, name, float_ok, nonzero_rhs, is_shift)
        emit("cctest_op_%s" % name, decls, cells, labels)
    decls, cells, labels = compound_cells()
    emit("cctest_op_compound", decls, cells, labels)


if __name__ == "__main__":
    main()
