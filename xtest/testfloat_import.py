#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# testfloat_import.py --- Berkeley TestFloat's vectors as corpus cases
# Copyright (c) 2026 Jakob Kastelic
"""usage: testfloat_import.py <testfloat_gen> [OP...]

Each OP's level-1 test vectors, as testfloat_gen (Berkeley TestFloat 3e,
built for the host) writes them, become cases/testfloat/cctest_tf_<op>_<n>.c,
@expect 0x0: the operands and the IEEE 754 result as C arrays, a driver that
works each one out with the C operation (rounding to nearest, the only mode
selcc has) and returns the number it gets wrong, printing the first few.
Without OPs, every one below.

The part flushes subnormals to zero (README.md): a subnormal operand is a
zero of its sign, and a result that IEEE 754 makes subnormal is a zero of
its sign.  Where that gives another answer than IEEE 754, the case carries
both; it takes either, but the same one throughout, so the host (IEEE) and
the board (flushing) pass with one expected value.  A NaN is right for a
NaN, whatever its bits.  Exception flags are not checked (C99 without
<fenv.h>).  A conversion to an integer whose result C leaves undefined
(TestFloat's invalid flag: NaN, out of range) is dropped.

The float/double conversions wait for selcc's double (README.md, To do).
f32_div's cases go to known_bugs/testfloat until division is fixed.
"""
import pathlib
import re
import subprocess
import sys

import numpy as np

import case_header

HERE = pathlib.Path(__file__).resolve().parent
OUT = HERE / "cases" / "testfloat"
# Ops whose cases selache gets wrong, kept with the open bugs instead
# (known_bugs/README.md).
KNOWN_BAD = {"f32_div"}
KNOWN = HERE / "known_bugs" / "testfloat"
WRAP = HERE / "host_wrap.c"
HOST_FLAGS = ["-m32", "-msse2", "-mfpmath=sse", "-funsigned-char", "-std=c99", "-w", "-O0"]
CAP = ["systemd-run", "--user", "--scope", "-q", "-p", "MemoryMax=2G", "-p", "MemorySwapMax=0", "--"]
CHUNK = 6000
SHOW = 8
INVALID = 0x10

# op: (testfloat_gen arguments, kind)
OPS = {
    "f32_add": (["f32_add"], "binary"),
    "f32_sub": (["f32_sub"], "binary"),
    "f32_mul": (["f32_mul"], "binary"),
    "f32_div": (["f32_div"], "binary"),
    "f32_sqrt": (["f32_sqrt"], "sqrt"),
    "f32_eq": (["f32_eq"], "rel"),
    "f32_lt": (["f32_lt"], "rel"),
    "f32_le": (["f32_le"], "rel"),
    "i32_to_f32": (["i32_to_f32"], "itof"),
    "ui32_to_f32": (["ui32_to_f32"], "itof"),
    "i64_to_f32": (["i64_to_f32"], "itof"),
    "ui64_to_f32": (["ui64_to_f32"], "itof"),
    "f32_to_i32": (["-rminMag", "f32_to_i32"], "ftoi"),
    "f32_to_ui32": (["-rminMag", "f32_to_ui32"], "ftoi"),
    "f32_to_i64": (["-rminMag", "f32_to_i64"], "ftoi"),
    "f32_to_ui64": (["-rminMag", "f32_to_ui64"], "ftoi"),
}
C_BINARY = {"f32_add": "a + b", "f32_sub": "a - b", "f32_mul": "a * b", "f32_div": "a / b"}
# Each relation and its mirror image, so both operand orders of the
# compiler's comparisons are exercised.
C_REL = {"f32_eq": ("a == b", "!(b != a)"), "f32_lt": ("a < b", "b > a"), "f32_le": ("a <= b", "b >= a")}
C_INT = {"i32": "int32_t", "ui32": "uint32_t", "i64": "int64_t", "ui64": "uint64_t"}


def f32(bits):
    return np.array([bits], dtype=np.uint32).view(np.float32)[0]


def bits(x):
    return int(np.array([x], dtype=np.float32).view(np.uint32)[0])


def subnormal(b):
    return (b & 0x7F800000) == 0 and (b & 0x7FFFFF) != 0


def flushed(b):
    """b, a zero of its sign if it is subnormal."""
    return b & 0x80000000 if subnormal(b) else b


def is_nan(b):
    return (b & 0x7F800000) == 0x7F800000 and (b & 0x7FFFFF) != 0


def flush_model(op, ops):
    """The flushing part's answer for operands `ops` (bit patterns)."""
    with np.errstate(all="ignore"):
        if op in C_BINARY:
            a, b = f32(flushed(ops[0])), f32(flushed(ops[1]))
            r = {"f32_add": a + b, "f32_sub": a - b, "f32_mul": a * b, "f32_div": a / b}[op]
            return flushed(bits(r))
        if op == "f32_sqrt":
            return flushed(bits(np.sqrt(f32(flushed(ops[0])))))
        a, b = f32(flushed(ops[0])), f32(flushed(ops[1]))
        return int({"f32_eq": a == b, "f32_lt": a < b, "f32_le": a <= b}[op])


def vectors(gen, op):
    args, kind = OPS[op]
    out = subprocess.run([*CAP, gen, *args], capture_output=True, text=True, check=True).stdout
    rows = []
    for line in out.splitlines():
        f = line.split()
        if kind == "ftoi" and int(f[-1], 16) & INVALID:
            continue
        rows.append([int(x, 16) for x in f[:-1]])
    return rows


def same(got, want, nan_ok=True):
    return got == want or nan_ok and is_nan(got) and is_nan(want)


def alt_rows(op, kind, rows):
    """(index, flushing answer) where it differs from IEEE 754's."""
    if kind not in ("binary", "sqrt", "rel"):
        return []
    alt = []
    for k, r in enumerate(rows):
        ieee = r[-1]
        fl = flush_model(op, r[:-1])
        if not same(fl, ieee):
            alt.append((k, fl))
    return alt


def words(v, n):
    return [v & 0xFFFFFFFF] if n == 32 else [v & 0xFFFFFFFF, v >> 32]


def table(name, rows, width):
    lines = [f"static const uint32_t {name}[][{width}] = {{"]
    for r in rows:
        lines.append("   {" + ", ".join(f"0x{x:08X}" for x in r) + "},")
    lines.append("};")
    return "\n".join(lines)


# README.md: run-time / is within an ulp of IEEE 754's quotient.
NEAR = """  A finite
 * non-zero quotient may also be a unit in its last place off, as
 * README.md says run-time / is; any other must be exact."""
FINITE = """static int finite(uint32_t u)
{
   uint32_t e = u & 0x7F800000u;
   return e != 0 && e != 0x7F800000u;
}

"""


def driver(op, kind, rows, alt):
    """The case's C text, less its header."""
    src_t, _, dst_t = op.partition("_to_")
    head = ["/* @expect 0x0 */", "", "#include <stdint.h>", "#include <stdio.h>", "#include <string.h>"]
    if kind == "sqrt":
        head.append("#include <math.h>")
    body = []
    if kind in ("binary", "sqrt", "rel"):
        width = 3 if kind != "sqrt" else 2
        body.append(table("v", rows, width))
        body.append(table("alt", alt or [(0xFFFFFFFF, 0)], 2))
        body.append(f"#define NALT {len(alt)}u")
    elif kind == "itof":
        n = 64 if "64" in src_t else 32
        body.append(table("v", [words(r[0], n) + [r[1]] for r in rows], (n // 32) + 1))
    else:
        n = 64 if "64" in dst_t else 32
        body.append(table("v", [[r[0]] + words(r[1], n) for r in rows], 1 + n // 32))
    body.append(f"#define N {len(rows)}u")
    body.append("""
static float to_float(uint32_t u)
{
   float x;
   memcpy(&x, &u, sizeof x);
   return x;
}

static uint32_t to_bits(float x)
{
   uint32_t u;
   memcpy(&u, &x, sizeof u);
   return u;
}

static int is_nan(uint32_t u)
{
   return (u & 0x7F800000u) == 0x7F800000u && (u & 0x7FFFFFu) != 0;
}

FINITE/* The same value, any NaN standing for any other.NEAR */
static int same(uint32_t got, uint32_t want)
{
   return got == want || (is_nan(got) && is_nan(want))SAMEULP;
}

static int bad;

static void wrong(unsigned k, uint32_t got, uint32_t want)
{
   if (bad++ < SHOW)
      printf("vector %u: got %08lx want %08lx\\n", k, (unsigned long)got, (unsigned long)want);
}
""".replace("SHOW", str(SHOW)).replace("NEAR", NEAR if op == "f32_div" else "")
                .replace("FINITE", FINITE if op == "f32_div" else "")
                .replace("SAMEULP", "\n          || (finite(want) && finite(got) && (got ^ want) >> 31 == 0 && got - want + 1u <= 2u)" if op == "f32_div" else ""))
    if kind in ("binary", "sqrt", "rel"):
        if kind == "binary":
            calc = f"to_bits({C_BINARY[op]})"
            setup = "float a = to_float(v[k][0]), b = to_float(v[k][1]);"
            want = "v[k][2]"
        elif kind == "sqrt":
            calc = "to_bits(sqrtf(a))"
            setup = "float a = to_float(v[k][0]);"
            want = "v[k][1]"
        else:
            e1, e2 = C_REL[op]
            calc = f"(uint32_t)(({e1}) | ({e2}) << 1)"
            setup = "float a = to_float(v[k][0]), b = to_float(v[k][1]);"
            want = "v[k][2] * 3u"
        alt_want = "alt[j][1] * 3u" if kind == "rel" else "alt[j][1]"
        body.append(f"""/* Whether the part flushes subnormals: 0 not yet known, 1 no, 2 yes. */
static int model;

int test_main(void)
{{
   unsigned j = 0;
   for (unsigned k = 0; k < N; k++) {{
      {setup}
      uint32_t got = {calc};
      uint32_t want = {want};
      if (j < NALT && alt[j][0] == k) {{
         uint32_t flush = {alt_want};
         j++;
         int ieee = same(got, want), fl = same(got, flush);
         if (model == 0 && ieee != fl)
            model = ieee ? 1 : 2;
         if (model == 1 ? ieee : model == 2 ? fl : ieee || fl)
            continue;
         wrong(k, got, model == 2 ? flush : want);
         continue;
      }}
      if (!same(got, want))
         wrong(k, got, want);
   }}
   return bad;
}}""")
    elif kind == "itof":
        n = 64 if "64" in src_t else 32
        t = C_INT[src_t]
        val = "v[k][0]" if n == 32 else "((uint64_t)v[k][1] << 32 | v[k][0])"
        body.append(f"""int test_main(void)
{{
   for (unsigned k = 0; k < N; k++) {{
      {t} x = ({t}){val};
      uint32_t got = to_bits((float)x);
      if (!same(got, v[k][{n // 32}]))
         wrong(k, got, v[k][{n // 32}]);
   }}
   return bad;
}}""")
    else:
        n = 64 if "64" in dst_t else 32
        t = C_INT[dst_t]
        want = "v[k][1]" if n == 32 else "((uint64_t)v[k][2] << 32 | v[k][1])"
        body.append(f"""int test_main(void)
{{
   for (unsigned k = 0; k < N; k++) {{
      {t} got = ({t})to_float(v[k][0]);
      {t} want = ({t}){want};
      if (got != want)
         wrong(k, (uint32_t)got, (uint32_t)want);
   }}
   return bad;
}}""")
    return "\n".join(head) + "\n\n" + "\n\n".join(body) + "\n"


def host_ok(path):
    """gcc and clang build it as C99 for the host and it returns 0."""
    for cc in ("gcc", "clang"):
        exe = path.with_suffix(f".{cc}")
        r = subprocess.run([*CAP, cc, *HOST_FLAGS, "-o", str(exe), str(path), str(WRAP), "-lm"],
                           capture_output=True, text=True)
        if r.returncode != 0:
            return f"{cc} does not build it: {r.stderr.strip().splitlines()[-1:]}"
        r = subprocess.run([*CAP, str(exe)], capture_output=True, text=True, timeout=60)
        exe.unlink(missing_ok=True)
        if not re.search(r"^got 0$", r.stdout, re.M):
            return f"{cc}: {r.stdout.strip().splitlines()[-1:]}"
    return None


def main(argv):
    if not argv or argv[0].startswith("-"):
        print(__doc__, file=sys.stderr)
        return 2
    gen, ops = argv[0], argv[1:] or list(OPS)
    OUT.mkdir(parents=True, exist_ok=True)
    for op in ops:
        if op not in OPS:
            sys.exit(f"testfloat_import: no op {op}")
        kind = OPS[op][1]
        rows = vectors(gen, op)
        parts = [rows[i:i + CHUNK] for i in range(0, len(rows), CHUNK)]
        for n, part in enumerate(parts, 1):
            name = f"cctest_tf_{op}" + (f"_{n}" if len(parts) > 1 else "")
            path = (KNOWN if op in KNOWN_BAD else OUT) / f"{name}.c"
            path.parent.mkdir(parents=True, exist_ok=True)
            text = driver(op, kind, part, alt_rows(op, kind, part))
            desc = f"Berkeley TestFloat {op} vectors" + (f", part {n} of {len(parts)}" if len(parts) > 1 else "")
            # A case written again keeps the budgets recorded for it.
            old = path.read_text() if path.exists() else ""
            kept = "".join(f"\n{m.group(0)}" for m in re.finditer(r"/\* @(exp_ticks|sim_err) \S+ \*/", old))
            text = text.replace("/* @expect 0x0 */", "/* @expect 0x0 */" + kept, 1)
            case_header.write(path, text, desc)
            lines = path.read_text().split("\n")
            lines.insert(3, "// Adapted from Berkeley TestFloat 3e testfloat_gen output (BSD-3-Clause,")
            lines.insert(4, "// Copyright 2011-2018 The Regents of the University of California)")
            path.write_text("\n".join(lines))
            why = host_ok(path)
            if why:
                path.unlink()
                print(f"{name}: left out, {why}")
            else:
                print(f"{name}: {len(part)} vectors")
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
