# SPDX-License-Identifier: GPL-3.0
# new_unarymatrix.py --- casts between every pair of types, and the unary operators
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases for the cast grid and the unary operators.

The third of the matrices, covering what the first two left out.
new_convmatrix.py crosses integers with float and float with integers
but never one integer width against another; new_opmatrix.py takes two
operands and so never reaches the unary forms.  Between them that leaves
the explicit cast grid -- every scalar type to every other, which is
where narrowing, sign extension and zero extension live -- and `-`, `~`,
`!`, unary `+`, and the four increment and decrement forms.  `!` on a
float was a bug (b16e4e8), found by csmith rather than by anything
systematic, which is the argument for enumerating the rest.

A case returns the index of the first cell that disagrees with the host,
plus one, with the index map written in as a comment.

Two value sets, because the operators do not all accept the same
operands.  Casts take boundary values -- the top and bottom of each
type, the sign bit on its own -- since a narrowing integer conversion is
implementation-defined rather than undefined and all three compilers
truncate.  The arithmetic and increment forms take small values, so that
negating or stepping one cannot overflow a signed type, which would be
undefined.  The generator runs the whole matrix under UBSan first and
refuses to write anything if it complains.

In its seeded mode (random_case, for new_directed.py and run.py fuzz)
a case is a random sample of casts and unary cells with random values
under the same rules: any value for an integer cast, one a float holds
exactly for a cast to float, a float in range of the integer it becomes,
and values that negating or stepping cannot overflow.  Each operand is
a volatile, a plain or const static, or a literal; the cells fold into a
checksum the host settles.

usage: new_unarymatrix.py [count] [seed]
   both are accepted and ignored: the matrix is fixed.
"""

import pathlib
import re
import subprocess
import sys
import tempfile
import case_header
import randvals
import scratch

scratch.private_tmpdir()

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent
DRAFT_DIR = SCRIPT_DIR / "draft_cases"

# (C type, tag, is_float)
TYPES = [
    ("signed char", "sc", False),
    ("unsigned char", "uc", False),
    ("short", "sh", False),
    ("unsigned short", "us", False),
    ("int", "si", False),
    ("unsigned", "ui", False),
    ("long long", "sl", False),
    ("unsigned long long", "ul", False),
    ("float", "fl", True),
]

# Boundary values for the cast grid.  Narrowing one of these is
# implementation-defined, not undefined, and every compiler here
# truncates; the float values stay inside signed char so that a cast to
# any integer type is in range.
CAST_VALUES = {
    "sc": ["0", "1", "-1", "127", "-128"],
    "uc": ["0u", "1u", "127u", "128u", "255u"],
    "sh": ["0", "-1", "32767", "-32768", "255"],
    "us": ["0u", "1u", "32768u", "65535u", "255u"],
    "si": ["0", "-1", "2147483647", "(-2147483647-1)", "65535", "-65536"],
    "ui": ["0u", "1u", "2147483648u", "4294967295u", "65535u"],
    "sl": ["0LL", "-1LL", "9223372036854775807LL",
           "(-9223372036854775807LL-1)", "4294967296LL", "-4294967296LL"],
    "ul": ["0ULL", "1ULL", "9223372036854775808ULL",
           "18446744073709551615ULL", "4294967296ULL"],
    "fl": ["0.0f", "1.0f", "-1.0f", "126.5f", "-127.5f"],
}

# Small enough that negating or stepping one cannot overflow.
ARITH_VALUES = {
    "sc": ["0", "1", "-1", "100"],
    "uc": ["0u", "1u", "200u"],
    "sh": ["0", "1", "-1", "300"],
    "us": ["0u", "1u", "600u"],
    "si": ["0", "1", "-1", "70000", "-70000"],
    "ui": ["0u", "1u", "3000000000u"],
    "sl": ["0LL", "1LL", "-1LL", "1099511627776LL", "-1099511627776LL"],
    "ul": ["0ULL", "1ULL", "9223372036854775808ULL"],
    "fl": ["0.0f", "1.0f", "-1.0f", "2.5f", "-2.5f"],
}

PRELUDE = """union ubits { float f; unsigned u; };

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
   union ubits b;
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


def exactly_a_float(literal):
    """True when the integer literal survives a round trip through a float."""
    text = literal.strip("()").rstrip("uUlL")
    try:
        value = int(text, 0)
    except ValueError:
        # A parenthesised form such as `(-2147483647-1)`.
        m = re.fullmatch(r"\(?(-?\d+)(?:LL|ll|L|l|U|u)*\s*-\s*1\)?", literal)
        if not m:
            return False
        value = int(m.group(1)) - 1
    import struct
    try:
        back = struct.unpack("<f", struct.pack("<f", float(value)))[0]
    except OverflowError:
        return False
    return back == float(value) and int(back) == value


def cast_cells():
    """Every scalar type cast to every other."""
    decls = []
    cells = []
    labels = []
    seen = set()
    for sty, stag, sfloat in TYPES:
        for vi, sv in enumerate(CAST_VALUES[stag]):
            vname = "cv_%s_%d" % (stag, vi)
            if vname not in seen:
                decls.append("static volatile %s %s = %s;" % (sty, vname, sv))
                seen.add(vname)
            for dty, dtag, dfloat in TYPES:
                # A float out of range for the integer it becomes is
                # undefined, and that includes any negative value
                # reaching an unsigned type -- the range starts at zero,
                # so -1.0f is out of it however small.  The float values
                # are otherwise all inside signed char.
                if sfloat and dty.startswith("unsigned") and sv.startswith("-"):
                    continue
                # An integer that needs more than 24 significant bits
                # truncates on the way to a float on this part (the
                # README's Floating point), so the host is not the
                # oracle for those.  The boundary values
                # the cast grid wants are exactly the ones that trip it,
                # hence the check rather than a smaller value set.
                if dfloat and not sfloat and not exactly_a_float(sv):
                    continue
                sig = sig_for(dty, dfloat)
                cells.append("   CHECK(%s((%s)%s));" % (sig, dty, vname))
                labels.append("(%s)(%s)%s" % (dty, sty, sv))
    return "\n".join(decls), "\n".join(cells), labels


def unary_cells():
    """`-`, `+`, `~`, `!` and the four step forms, per type."""
    decls = []
    cells = []
    labels = []
    seen = set()
    for cty, tag, is_float in TYPES:
        for vi, v in enumerate(ARITH_VALUES[tag]):
            vname = "av_%s_%d" % (tag, vi)
            if vname not in seen:
                decls.append("static volatile %s %s = %s;" % (cty, vname, v))
                seen.add(vname)
            # `-x` and `+x` promote, so the result is the promoted type;
            # signing it as the promoted type is what the host does too.
            promoted = "int" if not is_float and cty in (
                "signed char", "unsigned char", "short", "unsigned short") else cty
            psig = sig_for(promoted, is_float)
            cells.append("   CHECK(%s(-%s));" % (psig, vname))
            labels.append("-(%s)%s" % (cty, v))
            cells.append("   CHECK(%s(+%s));" % (psig, vname))
            labels.append("+(%s)%s" % (cty, v))
            if not is_float:
                cells.append("   CHECK(%s(~%s));" % (psig, vname))
                labels.append("~(%s)%s" % (cty, v))
            cells.append("   CHECK(isig(!%s));" % vname)
            labels.append("!(%s)%s" % (cty, v))
            cells.append("   CHECK(isig(%s ? 1 : 0));" % vname)
            labels.append("(%s)%s as a truth value" % (cty, v))
            sig = sig_for(cty, is_float)
            for form, expr in (
                ("pre-increment", "++t"),
                ("pre-decrement", "--t"),
                ("post-increment", "t++"),
                ("post-decrement", "t--"),
            ):
                # Both the value of the expression and what the object
                # holds afterwards: a post form has to yield the old one
                # and keep the new.
                cells.append("   { %s t = %s; CHECK(%s(%s)); CHECK(%s(t)); }"
                             % (cty, vname, sig, expr, sig))
                labels.append("%s of (%s)%s -- value" % (form, cty, v))
                labels.append("%s of (%s)%s -- object after" % (form, cty, v))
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


def random_case(rnd):
    """A seeded sample of the cast grid and the unary cells."""
    decls, cells = [], []

    def place(cty, text):
        how = randvals.storage(rnd)
        if how == "literal":
            return "((%s)%s)" % (cty, text)
        name = "u%d" % len(decls)
        decls.append("%s %s %s = %s;" % (how, cty, name, text))
        return name

    while len(cells) < rnd.randint(30, 120):
        sty, stag, sfloat = rnd.choice(TYPES)
        dty, dtag, dfloat = rnd.choice(TYPES)
        if rnd.random() < 0.5:
            if sfloat:
                if dfloat:
                    v = randvals.small_float(rnd, 24, -30, 30)
                else:
                    lo, hi = randvals.bounds(dtag)
                    v = randvals.frac_float(rnd, lo - 1, hi + 1)
                text = randvals.float_lit(v)
            else:
                v = randvals.exact_int(rnd, stag) if dfloat else randvals.edge_int(rnd, stag)
                text = randvals.lit(stag, v)
            cells.append("   CHECK(%s((%s)%s));" % (sig_for(dty, dfloat), dty, place(sty, text)))
            continue
        if sfloat:
            text = randvals.float_lit(randvals.small_float(rnd, 16, -8, 4))
        else:
            lo, hi = randvals.bounds(stag)
            text = randvals.lit(stag, rnd.randint(lo + 1, hi - 1))
        x = place(sty, text)
        narrow = not sfloat and stag in ("sc", "uc", "sh", "us")
        psig = sig_for("int" if narrow else sty, sfloat)
        form = rnd.randint(0, 8)
        if form == 0:
            cells.append("   CHECK(%s(-%s));" % (psig, x))
        elif form == 1:
            cells.append("   CHECK(%s(+%s));" % (psig, x))
        elif form == 2 and not sfloat:
            cells.append("   CHECK(%s(~%s));" % (psig, x))
        elif form == 3:
            cells.append("   CHECK(isig(!%s));" % x)
        elif form == 4:
            cells.append("   CHECK(isig(%s ? 1 : 0));" % x)
        else:
            step = ("++t", "--t", "t++", "t--", "t++")[form - 4]
            sig = sig_for(sty, sfloat)
            cells.append("   { %s t = %s; CHECK(%s(%s)); CHECK(%s(t)); }" % (sty, x, sig, step, sig))
    return (PRELUDE + "\n".join(decls) + "\n" + randvals.HASH_CHECK
            + "\n\nint test_main(void)\n{\n" + "\n".join(cells)
            + "\n   return (int)(cell & 0x7fffffffu);\n}\n")


def main():
    DRAFT_DIR.mkdir(exist_ok=True)
    decls, cells, labels = cast_cells()
    emit("cctest_cast_grid", decls, cells, labels)
    decls, cells, labels = unary_cells()
    emit("cctest_unary_grid", decls, cells, labels)


if __name__ == "__main__":
    main()
