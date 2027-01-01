# SPDX-License-Identifier: GPL-3.0
# new_convmatrix.py --- every scalar conversion in every context that performs one
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases covering the integer/float conversion matrix.

Six selcc bugs in a row were the same shape: a conversion that is right
under a cast and wrong somewhere else.  A float member off a word
boundary, a 64-bit value widened instead of converted, one narrowed
instead of converted, `!x` on a float, an unsigned argument reaching a
float parameter.  Each was found by csmith stumbling onto the one
context that was wrong, and each cost a reduction to pin down.

The space is small enough to enumerate: every scalar type crossed with
every construct that performs an implicit conversion.  A case here walks
that grid and returns the index of the first cell that disagrees with
the host, plus one, so a failure names the conversion instead of
summarising it away in a checksum.  The index map is written into the
case as a comment.

Two rules keep the host a sound oracle:

  * an integer converted to float is exactly representable, at most 24
    significant bits, so the part truncating a conversion that needs
    more (see the README's Floating point) cannot show up as a difference;
  * a float converted to an integer is in range for it, since out of
    range is undefined.  The fractional values check that the
    conversion truncates toward zero as C99 6.3.1.4 requires.

The callees come in two shapes on purpose.  A body that is a single
`return expr;` is what the AST inliner takes, and inlining substitutes
the argument expression, which converts correctly.  So every callee here
has a twin with a local in it that the inliner refuses -- the shape that
caught the argument-conversion bug.

In its seeded mode (random_case, for new_directed.py and run.py fuzz)
the grid is a random few types with random values under the same two
rules, each read from a volatile, a plain or const static or a literal,
and the cells fold into a checksum the host settles.

usage: new_convmatrix.py [count] [seed]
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

INT_TYPES = [
    ("signed char", "sc", ["0", "1", "-1", "127", "-128"]),
    ("unsigned char", "uc", ["0u", "1u", "255u", "128u"]),
    ("short", "sh", ["0", "1", "-1", "32767", "-32768"]),
    ("unsigned short", "us", ["0u", "1u", "65535u", "32768u"]),
    ("int", "si", ["0", "1", "-1", "16777215", "-16777215",
                   "2130706432", "-2130706432"]),
    ("unsigned", "ui", ["0u", "1u", "16777215u", "2147483648u",
                        "4278190080u", "4294967040u"]),
    ("long long", "sl", ["0LL", "1LL", "-1LL", "1099511627776LL",
                         "-1099511627776LL", "9007199254740992LL"]),
    ("unsigned long long", "ul", ["0ULL", "1ULL", "16777216ULL",
                                  "9223372036854775808ULL",
                                  "18446462598732840960ULL"]),
]

FLOAT_VALUES = {
    "sc": ["0.0f", "1.0f", "-1.0f", "0.5f", "-0.5f", "126.5f", "-127.5f"],
    "uc": ["0.0f", "1.0f", "0.5f", "126.5f", "254.5f"],
    "sh": ["0.0f", "1.0f", "-1.0f", "0.5f", "-0.5f", "32766.5f", "-32767.5f"],
    "us": ["0.0f", "1.0f", "0.5f", "32766.5f", "65534.5f"],
    "si": ["0.0f", "1.0f", "-1.0f", "0.5f", "-0.5f", "16777216.0f",
           "-16777216.0f", "2130706432.0f", "-2130706432.0f"],
    "ui": ["0.0f", "1.0f", "0.5f", "16777216.0f", "2147483648.0f",
           "4278190080.0f"],
    "sl": ["0.0f", "1.0f", "-1.0f", "0.5f", "-0.5f", "1099511627776.0f",
           "-1099511627776.0f", "9007199254740992.0f"],
    "ul": ["0.0f", "1.0f", "0.5f", "1099511627776.0f",
           "9223372036854775808.0f"],
}

PRELUDE = """union cbits { float f; unsigned u; };

static volatile int gate = 0;
static volatile float g_f;
static unsigned cell;
static unsigned bad;

static unsigned fsig(float f)
{
   union cbits b;
   b.f = f;
   return b.u;
}

static unsigned isig(long long v)
{
   return (unsigned)((unsigned long long)v & 0xFFFFFFFFu) * 31u
        + (unsigned)((unsigned long long)v >> 32);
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


def to_float_cells(types=INT_TYPES, source=None):
    """The int-to-float grid over `types`; `source(cty, v)`, when given,
    spells where each value is read from."""
    helpers = []
    cells = []
    labels = []
    for cty, tag, values in types:
        helpers.append("""static float ret_%s(%s x)
{
   float t;
   t = 0.0f;
   return t + x;
}
static float arg_%s(%s x)
{
   float t;
   t = x;
   return t;
}
static float inl_%s(float f) { return f; }""" % (tag, cty, tag, cty, tag))
        for v in values:
            cast = source(cty, v) if source else "(%s)(%s)" % (cty, v)
            block = ["   { %s x = %s;" % (cty, cast)]
            for name, expr in (
                ("cast", "fsig((float)x)"),
                ("return", "fsig(ret_%s(x))" % tag),
                ("arg, not inlinable", "fsig(arg_%s(x))" % tag),
                ("arg, inlinable", "fsig(inl_%s(x))" % tag),
                ("operand of +", "fsig(1.0f + x)"),
                ("operand of -", "fsig(x - 0.25f)"),
                ("ternary arm", "fsig(gate ? 0.0f : x)"),
                ("compare > 0.5f", "(unsigned)(x > 0.5f)"),
                ("compare == 0", "(unsigned)(x == 0)"),
                ("logical not", "(unsigned)(!x)"),
            ):
                block.append("      CHECK(%s);" % expr)
                labels.append("%s %s -- %s" % (cty, v, name))
            for name, stmt in (
                ("declaration initializer",
                 "{ float loc = x; CHECK(fsig(loc)); }"),
                ("assignment to a global",
                 "g_f = x; CHECK(fsig(g_f));"),
                ("assignment to a local",
                 "{ float a2; a2 = x; CHECK(fsig(a2)); }"),
                ("compound assignment",
                 "{ float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }"),
                ("array element initializer",
                 "{ float ar[1] = {x}; CHECK(fsig(ar[0])); }"),
                ("struct member initializer",
                 "{ struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }"),
                ("packed member initializer",
                 "{ struct pk p = {1, x}; CHECK(fsig(p.a)); }"),
            ):
                block.append("      %s" % stmt)
                labels.append("%s %s -- %s" % (cty, v, name))
            block.append("   }")
            cells.append("\n".join(block))
    return "\n".join(helpers), "\n".join(cells), labels


def from_float_cells(types=INT_TYPES, fvals=FLOAT_VALUES, source=None):
    """The float-to-int grid over `types`, from the values `fvals` gives
    each; `source(v)`, when given, spells where each value is read from."""
    helpers = []
    cells = []
    labels = []
    for cty, tag, _ in types:
        helpers.append("""static %s ret2_%s(float f)
{
   %s t;
   t = 0;
   return (%s)(t + (%s)f);
}
static %s arg2_%s(%s x)
{
   %s t;
   t = x;
   return t;
}
static %s inl2_%s(%s x) { return x; }""" % (cty, tag, cty, cty, cty,
                                            cty, tag, cty, cty, cty, tag, cty))
        for v in fvals[tag]:
            block = ["   { float f = %s;" % (source(v) if source else v)]
            for name, expr in (
                ("cast", "isig((%s)f)" % cty),
                ("return", "isig(ret2_%s(f))" % tag),
                ("arg, not inlinable", "isig(arg2_%s(f))" % tag),
                ("arg, inlinable", "isig(inl2_%s(f))" % tag),
                ("ternary arm", "isig(gate ? (%s)0 : (%s)f)" % (cty, cty)),
            ):
                block.append("      CHECK(%s);" % expr)
                labels.append("float %s -> %s -- %s" % (v, cty, name))
            for name, stmt in (
                ("declaration initializer",
                 "{ %s loc = f; CHECK(isig(loc)); }" % cty),
                ("assignment to a local",
                 "{ %s a2; a2 = f; CHECK(isig(a2)); }" % cty),
                ("array element initializer",
                 "{ %s ar[1] = {f}; CHECK(isig(ar[0])); }" % cty),
                ("struct member initializer",
                 "{ struct sm2_%s { %s a; } st; st.a = f;"
                 " CHECK(isig(st.a)); }" % (tag, cty)),
                ("packed member initializer",
                 "{ struct pk2_%s p; p.t = 1; p.a = f;"
                 " CHECK(isig(p.a)); }" % tag),
            ):
                block.append("      %s" % stmt)
                labels.append("float %s -> %s -- %s" % (v, cty, name))
            block.append("   }")
            cells.append("\n".join(block))
    packed = "\n".join(
        "struct pk2_%s { signed char t; %s a; };" % (tag, cty)
        for cty, tag, _ in types)
    return ("#pragma pack(push)\n#pragma pack(1)\n" + packed +
            "\n#pragma pack(pop)\n" + "\n".join(helpers),
            "\n".join(cells), labels)


TO_FLOAT_PACKED = """#pragma pack(push)
#pragma pack(1)
struct pk { signed char t; float a; };
#pragma pack(pop)
"""


def probe_host(packed, helpers, cells):
    text = ("#include <stdio.h>\n" + packed + PRELUDE + CHECK_PROBE + helpers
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
                               text=True, timeout=60)
            both = (p.stdout or "") + (p.stderr or "")
            if "runtime error:" in both:
                m = re.search(r"runtime error: [^\n]+", both)
                sys.exit("the matrix is undefined somewhere: %s" % m.group(0))
            outs.append([int(x) for x in p.stdout.split()])
    if outs[0] != outs[1]:
        sys.exit("gcc and clang disagree on the matrix")
    return outs[0]


def random_case(rnd):
    """A seeded grid: one direction, a few types, random values."""
    decls = []

    def source(cty, v):
        how = randvals.storage(rnd)
        if how == "literal":
            return "(%s)(%s)" % (cty, v)
        name = "src%d" % len(decls)
        decls.append("%s %s %s = %s;" % (how, cty, name, v))
        return name

    tags = rnd.sample([t for _, t, _ in INT_TYPES], rnd.randint(1, 4))
    types = [x for x in INT_TYPES if x[1] in tags]
    if rnd.random() < 0.5:
        types = [(c, t, [randvals.lit(t, randvals.exact_int(rnd, t)) for _ in range(rnd.randint(1, 3))])
                 for c, t, _ in types]
        packed, (helpers, cells, _) = TO_FLOAT_PACKED, to_float_cells(types, source)
    else:
        fvals = {}
        for _, t, _ in types:
            lo, hi = randvals.bounds(t)
            fvals[t] = [randvals.float_lit(randvals.frac_float(rnd, lo - 1, hi + 1))
                        for _ in range(rnd.randint(1, 3))]
        packed = ""
        helpers, cells, _ = from_float_cells(types, fvals, lambda v: source("float", v))
    return (packed + PRELUDE + "\n".join(decls) + "\n" + randvals.HASH_CHECK + helpers
            + "\n\nint test_main(void)\n{\n" + cells
            + "\n   return (int)(cell & 0x7fffffffu);\n}\n")


def main():
    DRAFT_DIR.mkdir(exist_ok=True)
    jobs = (
        ("cctest_conv_to_float", TO_FLOAT_PACKED, to_float_cells),
        ("cctest_conv_from_float", "", from_float_cells),
    )
    for name, packed, build in jobs:
        built = build()
        helpers, cells, labels = built
        sigs = probe_host(packed, helpers, cells)
        if len(sigs) != len(labels):
            sys.exit("%s: %d signatures for %d labels"
                     % (name, len(sigs), len(labels)))
        rows = ",\n   ".join(
            ",".join("%uu" % v for v in sigs[i:i + 6])
            for i in range(0, len(sigs), 6))
        table = "static const unsigned expect[%d] = {\n   %s\n};\n" % (
            len(sigs), rows)
        index_map = "\n".join("   %d: %s" % (i + 1, lab)
                              for i, lab in enumerate(labels))
        header = ("/* @expect 0x0 */\n\n"
                  "/* A nonzero answer is the index of the first cell that\n"
                  "   disagreed with the host, plus one:\n\n%s\n*/\n\n"
                  % index_map)
        body = (packed + PRELUDE + table + CHECK_CASE + helpers
                + "\n\nint test_main(void)\n{\n" + cells
                + "\n   return (int)bad;\n}\n")
        case_header.write(DRAFT_DIR / ("%s.c" % name), header + body)
        print("%s: %d cells" % (name, len(labels)))


if __name__ == "__main__":
    main()
