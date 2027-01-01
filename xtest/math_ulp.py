#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# math_ulp.py --- libsel's <math.h> in ULPs against a long double reference
# Copyright (c) 2026 Jakob Kastelic

"""usage: math_ulp.py [-s SEED] [-n CASES] [--forever] [-l LOG] [-k K]
                   [--table] [--board N] [-f FN,...] [-v] [--tmp DIR]

Every function libsel's <math.h> and <complex.h> declare, called in
selsim on dense and edge arguments, each result measured against the
host: the transcendental ones against math_ref.c's long double values,
the exact ones (rounding, remainders, decomposition, signs) against
Python's own arithmetic, which holds their results exactly.  The error is
in ULPs of the result's type, the ULP of the binade the true value lies
in.  Each function's largest permitted error is in math_ulp.txt, beside
this file, with the reason for it; going past it fails the case.

The part's arithmetic takes a subnormal operand for a zero of its sign
and flushes a subnormal result to one (README.md), so the reference does
the same: an argument below FLT_MIN is that zero, and a true result
below FLT_MIN may come back as the zero of its sign or as FLT_MIN.

Special values are judged exactly, as C99 Annex F gives them (F.9): a
zero, an infinity, a one or a NaN where Annex F names one is the only
right answer, sign of zero included, as is a NaN for an argument outside
the domain.  errno is judged as libsel documents it (math_errhandling is
MATH_ERRNO): EDOM for a domain error, ERANGE when the result overflows,
either 0 or ERANGE when it underflows, 0, EDOM or ERANGE at a pole, and
0 for every other call (C99 7.12.1, 7.5p3).  Any of these wrong is a
WRONG line, whatever the error bound.

A case (-s seeds case 0, case i uses SEED+i) is K random arguments a
function (default 400) drawn the ways each function is hard -- every bit
pattern, its own interesting ranges, the neighbours of multiples of pi/2,
of 1, of overflow -- plus a draw of K of the fixed edge arguments.  The
verdicts: PASS, ULP (an error past the bound), WRONG (a special value or
errno), BUILDFAIL, SIMFAIL.  -l writes "DATE TIME seed=N VERDICT" a case
to LOG, with the failures under it and a tally every 20 cases, as
find_rate.py reads it; --forever runs until stopped, its LOG by default
build/math_ulp.log.

--table runs every edge argument and K random ones per function (give a
large K) and prints the largest error per function with its argument, in
a table as math_ulp.txt keeps it.  --board N runs N arguments a function
on the board and in selsim, printed the same way, and fails if any
result differs between the two.  -f limits the run to the functions
named, -v prints every case's line, --tmp puts the programs built in DIR.
"""

import argparse
import math
import os
import random
import re
import struct
import subprocess
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import run  # noqa: E402
import scratch  # noqa: E402

scratch.private_tmpdir()

REL = run.REL
EXPECT = 0x5A
BOUNDS = HERE / "math_ulp.txt"
REF_SRC = HERE / "math_ref.c"
REF_EXE = HERE / "build" / "math_ref"
REDUCE_CACHE = HERE / "build" / "math_ulp_reduce.txt"
EDOM, ERANGE = 1, 2
# Arguments a program, so that its table stays well inside a memory block.
CHUNK = 6000

FLT_MIN = 2.0 ** -126
FLT_MAX = (2.0 - 2.0 ** -23) * 2.0 ** 127
OVER = 2.0 ** 128 * (1.0 - 2.0 ** -25)   # rounds to infinity from here


def of_bits(u):
    return struct.unpack("<f", struct.pack("<I", u & 0xFFFFFFFF))[0]


def bits(x):
    return struct.unpack("<I", struct.pack("<f", x))[0]


def f32(x):
    """x rounded to float, to nearest even, subnormals kept."""
    if x != x or math.isinf(x):
        return x
    if abs(x) >= OVER:
        return math.copysign(math.inf, x)
    return struct.unpack("<f", struct.pack("<f", x))[0]


def daz(u):
    """The value the part's arithmetic takes the float bits u for."""
    if (u & 0x7F800000) == 0:
        return -0.0 if u >> 31 else 0.0
    return of_bits(u)


def ftz(x):
    """x rounded to float as the part rounds: a subnormal result is the
    zero of its sign."""
    r = f32(x)
    if r != 0 and abs(r) < FLT_MIN:
        return math.copysign(0.0, r)
    return r


def same(a, b):
    """Bitwise the same float, any NaN being the same as any other."""
    if a != a or b != b:
        return a != a and b != b
    return a == b and math.copysign(1, a) == math.copysign(1, b)


def ulp(r):
    if abs(r) >= OVER:
        return 2.0 ** 104
    if r == 0:
        return 2.0 ** -149
    e = math.frexp(r)[1]
    return 2.0 ** (max(e, -125) - 24)


def ulp_err(got, r):
    """|got - r| in ULPs of r, an infinity got counting as 2^128."""
    if got != got:
        return math.inf
    if math.isinf(got):
        got = math.copysign(2.0 ** 128, got)
    if abs(r) < FLT_MIN and r != 0:
        if got == 0 and math.copysign(1, got) == math.copysign(1, r):
            return 0.0
        if got == math.copysign(FLT_MIN, r):
            return 0.0
        return abs(got - r) / 2.0 ** -149
    return abs(got - r) / ulp(r)


def is_int(y):
    return math.isfinite(y) and y == math.floor(y)


def is_odd(y):
    return is_int(y) and abs(y) < 2.0 ** 24 and int(y) % 2 == 1


# --- the functions ---------------------------------------------------------
#
# kind: "f" float(float), "ff" float(float, float), "fi" float(float, int),
# "frexp", "modf", "d" double(double), "dd" double(double, double),
# "cabs" float(float _Complex).

FUNCS = {
    "sinf": "f", "cosf": "f", "tanf": "f", "asinf": "f", "acosf": "f",
    "atanf": "f", "atan2f": "ff", "expf": "f", "logf": "f", "log2f": "f",
    "log10f": "f", "powf": "ff", "sqrtf": "f", "floorf": "f", "ceilf": "f",
    "truncf": "f", "roundf": "f", "fmodf": "ff", "frexpf": "frexp",
    "ldexpf": "fi", "modff": "modf", "fminf": "ff", "fmaxf": "ff",
    "copysignf": "ff", "fabsf": "f", "fabs": "d", "copysign": "dd",
    "cabsf": "cabs",
}
# Those math_ref.c computes; the rest are exact in Python.
REFERENCED = {"sinf", "cosf", "tanf", "asinf", "acosf", "atanf", "expf", "logf",
              "log2f", "log10f", "sqrtf", "atan2f", "powf", "cabsf"}


# --- what each call must give -----------------------------------------------
#
# want(fn, a) for canonical arguments a (subnormals made zeros) returns
# (how, value, errnos): how is "exact" (bitwise, a NaN any NaN) or "ulp"
# (value is the true result as a double, to be measured); errnos is the
# set errno may be left at.  The ulp ones get their value from math_ref
# later: value None stands for "ask the reference".

NONE, DOM, POLE, UNDER = {0}, {EDOM}, {0, EDOM, ERANGE}, {0, ERANGE}
NAN = math.nan
INF = math.inf
PI = math.pi


def finish(r, errnos=None):
    """The answer for a true result r: an overflow is an exact infinity and
    ERANGE, an underflow measured with errno 0 or ERANGE."""
    if r is None:
        return ("ulp", None, errnos)
    if abs(r) >= OVER:
        return ("exact", math.copysign(INF, r), {ERANGE})
    if r != 0 and abs(r) < FLT_MIN:
        return ("ulp", r, UNDER)
    return ("ulp", r, errnos if errnos is not None else NONE)


def want_f(fn, x):
    if fn in ("sinf", "tanf", "asinf", "atanf") and x == 0:
        return ("exact", x, NONE)
    if fn == "cosf" and x == 0:
        return ("exact", 1.0, NONE)
    if x != x:
        return ("exact", NAN, NONE)
    if fn in ("sinf", "cosf", "tanf"):
        if math.isinf(x):
            return ("exact", NAN, DOM)
        return ("ulp", None, NONE)
    if fn in ("asinf", "acosf"):
        if abs(x) > 1:
            return ("exact", NAN, DOM)
        if fn == "acosf" and x == 1:
            return ("exact", 0.0, NONE)
        return ("ulp", None, NONE)
    if fn == "atanf":
        return ("ulp", None, NONE)
    if fn == "expf":
        if x == 0:
            return ("exact", 1.0, NONE)
        if math.isinf(x):
            return ("exact", INF if x > 0 else 0.0, NONE)
        return ("ref", None, None)
    if fn in ("logf", "log2f", "log10f"):
        if x == 0:
            return ("exact", -INF, {0, ERANGE})
        if x < 0:
            return ("exact", NAN, DOM)
        if x == 1:
            return ("exact", 0.0, NONE)
        if math.isinf(x):
            return ("exact", INF, NONE)
        return ("ulp", None, NONE)
    if fn == "sqrtf":
        if x == 0:
            return ("exact", x, NONE)
        if x < 0:
            return ("exact", NAN, DOM)
        if math.isinf(x):
            return ("exact", INF, NONE)
        return ("ulp", None, NONE)
    if math.isinf(x):
        return ("exact", x if fn != "fabsf" else INF, NONE)
    if fn == "floorf":
        return ("exact", math.copysign(float(math.floor(x)), x), NONE)
    if fn == "ceilf":
        return ("exact", math.copysign(float(math.ceil(x)), x), NONE)
    if fn == "truncf":
        return ("exact", math.copysign(float(math.trunc(x)), x), NONE)
    if fn == "roundf":
        t = math.floor(abs(x) + 0.5)       # exact in a double
        return ("exact", math.copysign(float(t), x), NONE)
    if fn == "fabsf":
        return ("exact", abs(x), NONE)
    raise KeyError(fn)


def want_ff(fn, p, q):
    """Two float arguments p, q: (y, x) for atan2f, (x, y) for the others."""
    y, x = (p, q) if fn == "atan2f" else (q, p)
    if fn == "atan2f":
        if y != y or x != x:
            return ("exact", NAN, NONE)
        sy = math.copysign(1, y)
        if y == 0:
            if x > 0 or (x == 0 and math.copysign(1, x) > 0):
                return ("exact", y, {0, EDOM} if x == 0 else NONE)
            return ("ulp", math.copysign(PI, y), {0, EDOM} if x == 0 else NONE)
        if math.isinf(y):
            if math.isinf(x):
                return ("ulp", sy * (PI / 4 if x > 0 else 3 * PI / 4), NONE)
            return ("ulp", sy * PI / 2, NONE)
        if x == 0:
            return ("ulp", sy * PI / 2, NONE)
        if math.isinf(x):
            return ("exact", math.copysign(0.0, y), NONE) if x > 0 else ("ulp", sy * PI, NONE)
        return ("ref", None, None)
    if fn == "powf":
        if y == 0 or x == 1:
            return ("exact", 1.0, NONE)
        if x != x or y != y:
            return ("exact", NAN, NONE)
        odd = is_odd(y)
        if x == 0:
            if y < 0:
                return ("exact", math.copysign(INF, x) if odd else INF, POLE)
            return ("exact", x if odd else 0.0, NONE)
        if math.isinf(y):
            if x == -1:
                return ("exact", 1.0, NONE)
            if (abs(x) < 1) == (y < 0):
                return ("exact", INF, NONE)
            return ("exact", 0.0, NONE)
        if math.isinf(x):
            if x > 0:
                return ("exact", INF if y > 0 else 0.0, NONE)
            if y < 0:
                return ("exact", -0.0 if odd else 0.0, NONE)
            return ("exact", -INF if odd else INF, NONE)
        if x < 0 and not is_int(y):
            return ("exact", NAN, DOM)
        return ("ref", None, None)
    if fn == "fmodf":
        if x != x or y != y:
            return ("exact", NAN, NONE)
        if math.isinf(x) or y == 0:
            return ("exact", NAN, DOM)
        if x == 0 or math.isinf(y):
            return ("exact", x, NONE)
        return ("exact", ftz(math.fmod(x, y)), NONE)
    if fn in ("fminf", "fmaxf"):
        if x != x:
            return ("exact", y, NONE)
        if y != y:
            return ("exact", x, NONE)
        if x == y == 0:
            return ("zeros", None, NONE)
        return ("exact", min(x, y) if fn == "fminf" else max(x, y), NONE)
    if fn == "cabsf":
        if math.isinf(x) or math.isinf(y):
            return ("exact", INF, NONE)
        if x != x or y != y:
            return ("exact", NAN, NONE)
        if y == 0:
            return ("exact", abs(x), NONE)
        if x == 0:
            return ("exact", abs(y), NONE)
        return ("ref", None, {0, ERANGE})
    raise KeyError(fn)


# --- arguments ---------------------------------------------------------------

def f(x):
    return bits(f32(x))


def neighbours(u, n):
    """Float bits u and the n patterns either side of it, same sign."""
    out = []
    s = u & 0x80000000
    m = u & 0x7FFFFFFF
    for d in range(-n, n + 1):
        v = m + d
        if 0 <= v <= 0x7F800000:
            out.append(s | v)
    return out


def common_edges():
    e = [0x00000000, 0x80000000, 0x00000001, 0x80000001, 0x007FFFFF, 0x807FFFFF,
         0x00400000, 0x00800000, 0x80800000, 0x00800001, 0x80800001, 0x7F7FFFFF,
         0xFF7FFFFF, 0x7F7FFFFE, 0x7F800000, 0xFF800000, 0x7FC00000, 0xFFC00000,
         0x7F800001, 0x7FBFFFFF, 0xFFFFFFFF, 0x3F800000, 0xBF800000, 0x3F7FFFFF,
         0x3F800001, 0xBF7FFFFF, 0xBF800001]
    for k in range(-24, 25):
        e += [f(k), f(k + 0.5), f(k - 0.25)]
    for k in range(-126, 128):
        e += [f(2.0 ** k), f(-(2.0 ** k)), f(2.0 ** k * 1.5)]
    for k in range(-38, 39):
        e.append(f(10.0 ** k) if 10.0 ** k < FLT_MAX else 0x7F7FFFFF)
    return e


def reduce_worst():
    """For each binade from 2^0 up, the float nearest a multiple of pi/2
    (math_ref.c), cached."""
    if REDUCE_CACHE.exists():
        return [int(t, 16) for t in REDUCE_CACHE.read_text().split()]
    exe = ref_exe()
    inp = "".join(f"reduce {1000 + e:x}\n" for e in range(0, 128))
    p = subprocess.run([str(exe)], input=inp, capture_output=True, text=True, check=True)
    REDUCE_CACHE.write_text(p.stdout)
    return [int(t, 16) for t in p.stdout.split()]


def edges_f(fn):
    e = common_edges()
    if fn in ("sinf", "cosf", "tanf"):
        for k in list(range(1, 64)) + [10 ** j for j in range(2, 8)] + [2 ** j for j in range(6, 26)]:
            for s in (1, -1):
                e += neighbours(f(s * k * PI / 2), 3)
                e += neighbours(f(s * k * PI / 4), 1)
        for u in reduce_worst():
            e += neighbours(u, 2) + neighbours(u | 0x80000000, 1)
        e += neighbours(f(8388608.0), 4) + neighbours(f(16777216.0), 2)
        e += neighbours(f(32768 * PI / 2), 3)
    if fn == "expf":
        for t in (88.72283905206835, 88.37626, 88.72, -87.33654475, -87.33, -103.278929903,
                  -103.972077, 0.34657359, -0.34657359, 1e-8, -1e-8, 1.0, -1.0):
            e += neighbours(f(t), 60)
    if fn in ("logf", "log2f", "log10f"):
        e += neighbours(0x3F800000, 300) + neighbours(f(1.41421356), 5)
        e += neighbours(f(2.0), 5) + neighbours(f(0.5), 5)
        e += neighbours(f(math.e), 5) + neighbours(f(10.0), 5)
    if fn in ("asinf", "acosf"):
        for t in (1.0, -1.0, 0.5, -0.5, 0.0):
            e += neighbours(f(t), 200)
    if fn == "atanf":
        for t in (0.4142135623, 2.4142135623, 1.0, 1e-4, 1e4, 1e10, 2.0 ** 24):
            e += neighbours(f(t), 20) + neighbours(f(-t), 5)
    if fn == "sqrtf":
        for k in range(1, 200):
            e += neighbours(f(k * k), 1)
        e += neighbours(0x3F800000, 50) + neighbours(0x40800000, 50)
    if fn in ("floorf", "ceilf", "truncf", "roundf"):
        for t in (0.5, 1.5, 2.5, 8388608.0, 4194304.5, 16777216.0, 0.49999997):
            e += neighbours(f(t), 3) + neighbours(f(-t), 3)
    return e


def r_bits(rnd):
    return rnd.getrandbits(32)


def r_range(rnd, lo, hi):
    return f(rnd.uniform(lo, hi))


def r_log(rnd, lo, hi, signed=False):
    v = math.exp(rnd.uniform(math.log(lo), math.log(hi)))
    if signed and rnd.random() < 0.5:
        v = -v
    return f(v)


def rand_f(fn, rnd):
    """One random argument for a function of one float."""
    w = rnd.random()
    if w < 0.25:
        return r_bits(rnd)
    if fn in ("sinf", "cosf", "tanf"):
        if w < 0.5:
            return r_range(rnd, -4, 4)
        if w < 0.75:
            return r_log(rnd, 1e-5, 3.0e38, True)
        k = rnd.choice([rnd.randrange(1, 100), rnd.randrange(1, 1 << 16), rnd.randrange(1, 1 << 30)])
        return rnd.choice(neighbours(f(rnd.choice((1, -1)) * k * PI / 2), 2))
    if fn in ("asinf", "acosf"):
        if w < 0.6:
            return r_range(rnd, -1, 1)
        return f(rnd.choice((1, -1)) * (1 - math.exp(rnd.uniform(-17, 0))))
    if fn == "atanf":
        return r_log(rnd, 1e-8, 1e10, True) if w < 0.7 else r_range(rnd, -3, 3)
    if fn == "expf":
        return r_range(rnd, -104, 89) if w < 0.8 else r_range(rnd, -1, 1)
    if fn in ("logf", "log2f", "log10f"):
        if w < 0.6:
            return r_bits(rnd) & 0x7FFFFFFF
        if w < 0.8:
            return r_range(rnd, 0.5, 2)
        return f(1 + rnd.choice((1, -1)) * math.exp(rnd.uniform(-17, -1)))
    if fn == "sqrtf":
        return r_bits(rnd) & 0x7FFFFFFF if w < 0.7 else r_range(rnd, 0, 4)
    if fn in ("floorf", "ceilf", "truncf", "roundf", "fabsf", "frexpf", "modff"):
        return r_log(rnd, 1e-3, 2.0 ** 25, True) if w < 0.7 else r_range(rnd, -4, 4)
    return r_bits(rnd)


def rand_pair(fn, rnd):
    w = rnd.random()
    if fn == "atan2f":
        if w < 0.2:
            return r_bits(rnd), r_bits(rnd)
        if w < 0.7:
            return r_log(rnd, 1e-30, 1e30, True), r_log(rnd, 1e-30, 1e30, True)
        a = r_log(rnd, 1e-3, 1e3, True)
        return a, f(of_bits(a) * rnd.choice((1, -1)) * math.exp(rnd.uniform(-1, 1)))
    if fn == "powf":
        if w < 0.1:
            return r_bits(rnd), r_bits(rnd)
        if w < 0.4:
            x = r_log(rnd, 1e-30, 1e30)
            lx = abs(math.log(of_bits(x))) or 1.0
            return x, f(rnd.uniform(-90, 90) / lx)
        if w < 0.6:
            x = r_log(rnd, 1e-5, 1e5, True)
            return x, f(rnd.randrange(-40, 41))
        if w < 0.8:
            x = f(1 + rnd.choice((1, -1)) * math.exp(rnd.uniform(-17, -3)))
            lx = abs(math.log(of_bits(x))) or 1.0
            return x, f(rnd.uniform(-88, 88) / lx)
        x = r_range(rnd, 0, 4)
        return x, f(rnd.randrange(-60, 61) / 2)
    if fn == "fmodf":
        if w < 0.3:
            return r_bits(rnd), r_bits(rnd)
        return r_log(rnd, 1e-30, 3e38, True), r_log(rnd, 1e-30, 1e30, True)
    if fn in ("fminf", "fmaxf", "copysignf"):
        if w < 0.5:
            return r_bits(rnd), r_bits(rnd)
        return r_range(rnd, -2, 2), r_range(rnd, -2, 2)
    if fn == "cabsf":
        if w < 0.2:
            return r_bits(rnd), r_bits(rnd)
        if w < 0.7:
            return r_log(rnd, 1e-38, 3e38, True), r_log(rnd, 1e-38, 3e38, True)
        a = r_log(rnd, 1e-20, 1e20, True)
        return a, f(of_bits(a) * math.exp(rnd.uniform(-20, 20)))
    raise KeyError(fn)


def edges_pair(fn):
    sp = [0x00000000, 0x80000000, 0x00000001, 0x80800000, 0x00800000, 0x3F800000,
          0xBF800000, 0x40000000, 0xC0000000, 0x3F000000, 0xBF000000, 0x40400000,
          0xC0400000, 0x7F7FFFFF, 0xFF7FFFFF, 0x7F800000, 0xFF800000, 0x7FC00000,
          0x3F7FFFFF, 0x3F800001, 0x4B000001, 0x4B800000, 0x40490FDB, 0x2F800000, 0x5F800000]
    out = [(a, b) for a in sp for b in sp]
    if fn == "powf":
        for x in (2.0, 3.0, 10.0, 0.5, -2.0, -3.0, 1.0000001, 0.99999994, 7.0, -0.5):
            for y in range(-40, 41):
                out.append((f(x), f(y)))
            for y in (0.5, -0.5, 1.5, 2.5, 1 / 3, 128.0, 127.0, -126.0, -149.0, 1e10, -1e10, 2.0 ** 24 + 2):
                out.append((f(x), f(y)))
    if fn == "fmodf":
        for x in (1e20, 3e38, 1e-30, 7.5, -7.5, 16777217.0):
            for y in (3.0, -3.0, 0.1, 1e-30, 2.5, 1e30, 7.5):
                out.append((f(x), f(y)))
    return out


def edges_ldexp():
    xs = [0x3F800000, 0xBF800000, 0x3FC00000, 0x00800000, 0x00800001, 0x7F7FFFFF,
          0x00000001, 0x80000000, 0x7F800000, 0xFF800000, 0x7FC00000, 0x3F7FFFFF, 0x007FFFFF]
    ns = [0, 1, -1, 2, -2, 126, 127, 128, -126, -127, -128, -149, -150, 253, 254, 255,
          -253, -254, 1000, -1000, 0x7FFFFFFF, -0x80000000, 0x7FFFFF00, -0x7FFFFF00]
    return [(x, n & 0xFFFFFFFF) for x in xs for n in ns]


def rand_ldexp(rnd):
    x = r_bits(rnd) if rnd.random() < 0.5 else r_range(rnd, -4, 4)
    n = rnd.choice([rnd.randrange(-300, 300), rnd.randrange(-30, 30), r_bits(rnd) - (1 << 31)])
    return x, n & 0xFFFFFFFF


def rand_double(rnd):
    w = rnd.random()
    if w < 0.7:
        return rnd.getrandbits(64)
    v = struct.unpack("<Q", struct.pack("<d", rnd.uniform(-1e6, 1e6)))[0]
    return v


DOUBLE_EDGES = [0, 1 << 63, 1, (1 << 63) | 1, 0x0010000000000000, 0x7FEFFFFFFFFFFFFF,
                0x7FF0000000000000, 0xFFF0000000000000, 0x7FF8000000000000,
                0xFFF8000000000000, 0x7FF0000000000001, 0x3FF0000000000000,
                0xBFF0000000000000, 0x000FFFFFFFFFFFFF, 0x3FF0000000000001]


def args_for(fn, rnd, k, all_edges):
    """[(a,) or (a, b)] bit patterns for fn: K random, and the edges, all
    of them or a draw of K."""
    kind = FUNCS[fn]
    if kind in ("f", "frexp", "modf"):
        ed = [(u,) for u in edges_f(fn)]
        rn = [(rand_f(fn, rnd),) for _ in range(k)]
    elif kind in ("ff", "cabs"):
        ed = edges_pair(fn)
        rn = [rand_pair(fn, rnd) for _ in range(k)]
    elif kind == "fi":
        ed = edges_ldexp()
        rn = [rand_ldexp(rnd) for _ in range(k)]
    elif kind == "d":
        ed = [(u,) for u in DOUBLE_EDGES]
        rn = [(rand_double(rnd),) for _ in range(k)]
    else:
        ed = [(a, b) for a in DOUBLE_EDGES for b in DOUBLE_EDGES]
        rn = [(rand_double(rnd), rand_double(rnd)) for _ in range(k)]
    ed = list(dict.fromkeys(ed))
    if not all_edges and len(ed) > k:
        ed = rnd.sample(ed, k)
    return ed + rn


# --- the program ---------------------------------------------------------------

CALL = {
    "f": "c.u = A[i]; c.f = %s(c.f); SINK(c.u);",
    "ff": "c.u = A[2 * i]; d.u = A[2 * i + 1]; c.f = %s(c.f, d.f); SINK(c.u);",
    "fi": "c.u = A[2 * i]; c.f = %s(c.f, (int)A[2 * i + 1]); SINK(c.u);",
    "frexp": "c.u = A[i]; n = -12345; c.f = %s(c.f, &n); SINK(c.u); SINK((uint32_t)n);",
    "modf": "c.u = A[i]; d.u = 0x12345678u; c.f = %s(c.f, &d.f); SINK(c.u); SINK(d.u);",
    "d": "g.w[0] = A[2 * i]; g.w[1] = A[2 * i + 1]; g.d = %s(g.d); SINK(g.w[0]); SINK(g.w[1]);",
    "dd": "g.w[0] = A[4 * i]; g.w[1] = A[4 * i + 1]; h.w[0] = A[4 * i + 2]; h.w[1] = A[4 * i + 3];"
          " g.d = %s(g.d, h.d); SINK(g.w[0]); SINK(g.w[1]);",
    "cabs": "z.p[0] = of(A[2 * i]); z.p[1] = of(A[2 * i + 1]); c.f = %s(z.z); SINK(c.u);",
}


def words(kind, a):
    if kind in ("d",):
        return [a[0] & 0xFFFFFFFF, a[0] >> 32]
    if kind == "dd":
        return [a[0] & 0xFFFFFFFF, a[0] >> 32, a[1] & 0xFFFFFFFF, a[1] >> 32]
    return list(a)


def outs(kind):
    """Words a call stores, errno last."""
    return {"frexp": 3, "modf": 3, "d": 3, "dd": 3}.get(kind, 2)


def program(calls, printing):
    """C source calling each (fn, args) once, in order: every result word
    and then errno go to ulp_sink (selsim -watch reads them), or with
    `printing` out as hex lines, for the board."""
    groups = []
    for fn, a in calls:
        if groups and groups[-1][0] == fn:
            groups[-1][1].append(a)
        else:
            groups.append((fn, [a]))
    body, tables = [], []
    for j, (fn, al) in enumerate(groups):
        kind = FUNCS[fn]
        w = [x for a in al for x in words(kind, a)]
        tables.append(f"static const uint32_t T{j}[{len(w)}] = {{\n"
                      + ",\n".join(", ".join(f"0x{x:08x}u" for x in w[i:i + 6])
                                   for i in range(0, len(w), 6)) + "\n};")
        call = CALL[kind] % fn
        body.append(f"   A = T{j};\n   for (i = 0; i < {len(al)}; i++) {{\n"
                    f"      errno = 0;\n      {call}\n      SINK((uint32_t)errno);\n   }}")
    sink = ("static void put(uint32_t v)\n{\n   static char s[9];\n   int k;\n"
            "   for (k = 0; k < 8; k++) {\n      uint32_t d = (v >> (28 - 4 * k)) & 15u;\n"
            "      s[k] = (char)(d < 10u ? '0' + d : 'a' + d - 10u);\n   }\n   s[8] = 0;\n"
            "   puts(s);\n}\n#define SINK(v) put(v)\n" if printing else
            "volatile uint32_t ulp_sink;\n#define SINK(v) (ulp_sink = (v))\n")
    return ("#include <complex.h>\n#include <errno.h>\n#include <math.h>\n"
            "#include <stdint.h>\n#include <stdio.h>\n\n" + sink + "\n"
            + "\n".join(tables) + "\n\n"
            "static float of(uint32_t u)\n{\n   union { float f; uint32_t u; } c;\n"
            "   c.u = u;\n   return c.f;\n}\n\n"
            "int test_main(void)\n{\n   union { float f; uint32_t u; } c, d;\n"
            "   union { double d; uint32_t w[2]; } g, h;\n"
            "   union { float _Complex z; float p[2]; } z;\n   const uint32_t *A;\n"
            "   int i, n;\n\n   (void)c; (void)d; (void)g; (void)h; (void)z; (void)n;\n"
            + "\n".join(body) + "\n   return 0x5a;\n}\n")


def sym_addr(dxe, name):
    p = subprocess.run([str(REL / "selsyms"), "-i", name, str(dxe)], capture_output=True, text=True)
    m = re.search(r"=\s*0x([0-9A-Fa-f]+)", p.stdout)
    return m.group(1) if m else None


STORE = re.compile(r"store 0x([0-9a-f]{8}) ")


def build(d, name, src):
    (d / f"{name}.c").write_text(src)
    ldr, log = run.build_sel(d / f"{name}.c", EXPECT, d / "out")
    return ldr, log


def run_sim_watch(d, name, nwords):
    dxe = d / "out" / f"{name}.dxe"
    addr = sym_addr(dxe, "ulp_sink")
    if addr is None:
        return None, "no ulp_sink symbol"
    # Room for a few hundred instructions a word stored.
    budget = 2000000 + 2000 * nwords
    try:
        p = subprocess.run([str(REL / "selsim"), "-max", str(budget), "-watch", addr, str(dxe)],
                           capture_output=True, timeout=1800)
    except subprocess.TimeoutExpired:
        return None, "selsim timed out"
    err = p.stderr.decode("latin-1")
    vals = [int(m.group(1), 16) for m in STORE.finditer(err)]
    if p.returncode != 0 or "got 5a" not in p.stdout.decode("latin-1"):
        return None, f"selsim exit {p.returncode}: {err[-800:]}"
    return vals, ""


def chunks(calls, limit=CHUNK, by_outs=False):
    """The calls split into programs of at most `limit` table words, or
    with `by_outs` of at most `limit` words printed."""
    out, cur, n = [], [], 0
    for fn, a in calls:
        w = outs(FUNCS[fn]) if by_outs else len(words(FUNCS[fn], a))
        if cur and n + w > limit:
            out.append(cur)
            cur, n = [], 0
        cur.append((fn, a))
        n += w
    if cur:
        out.append(cur)
    return out


def sim_results(calls, d):
    """[(fn, args, out words)] for every call, run in selsim; or None and
    the verdict and why."""
    res = []
    for j, part in enumerate(chunks(calls)):
        name = f"mu{j}"
        ldr, log = build(d, name, program(part, False))
        if ldr is None:
            return None, "BUILDFAIL", log[-2000:]
        need = sum(outs(FUNCS[fn]) for fn, _ in part)
        vals, why = run_sim_watch(d, name, need)
        if vals is None:
            return None, "SIMFAIL", why
        if len(vals) != need:
            return None, "SIMFAIL", f"{len(vals)} words stored, {need} wanted"
        k = 0
        for fn, a in part:
            m = outs(FUNCS[fn])
            res.append((fn, a, vals[k:k + m]))
            k += m
    return res, None, ""


# --- the reference ---------------------------------------------------------------

def ref_exe():
    if not REF_EXE.exists() or REF_EXE.stat().st_mtime < REF_SRC.stat().st_mtime:
        REF_EXE.parent.mkdir(parents=True, exist_ok=True)
        subprocess.run(["gcc", "-O2", "-std=gnu99", "-Wall", "-Wextra", "-Werror", "-o",
                        str(REF_EXE), str(REF_SRC), "-lm"], check=True)
    return REF_EXE


def reference(queries):
    """math_ref's values for [(fn, xbits, ybits or None)], as doubles."""
    if not queries:
        return []
    inp = "".join(f"{fn} {x:x}\n" if y is None else f"{fn} {x:x} {y:x}\n" for fn, x, y in queries)
    p = subprocess.run([str(ref_exe())], input=inp, capture_output=True, text=True, check=True)
    return [float.fromhex(t) for t in p.stdout.split()]


def canon(u):
    return bits(daz(u)) if (u & 0x7F800000) == 0 else u


def judge_all(results):
    """[(fn, args, verdict, err, detail)]: verdict "ok", "ulp" (err set),
    or "wrong" (detail says what)."""
    pend, queries, out = [], [], []
    for fn, a, got in results:
        kind = FUNCS[fn]
        if kind == "f" and fn in REFERENCED:
            w = want_f(fn, daz(a[0]))
            if w[0] == "ref" or (w[0] == "ulp" and w[1] is None):
                queries.append((fn, canon(a[0]), None))
                pend.append((fn, a, got, w, len(queries) - 1))
                continue
        elif kind in ("ff", "cabs") and fn in REFERENCED:
            x, y = daz(a[0]), daz(a[1])
            w = want_ff(fn, x, y)
            if w[0] == "ref":
                queries.append((fn, canon(a[0]), canon(a[1])))
                pend.append((fn, a, got, w, len(queries) - 1))
                continue
        pend.append((fn, a, got, None, None))
    vals = reference(queries)
    for fn, a, got, w, q in pend:
        out.append(judge_one(fn, a, got, w, vals[q] if q is not None else None))
    return out


def fmt_args(fn, a):
    kind = FUNCS[fn]
    if kind in ("d", "dd"):
        return ", ".join(f"0x{v:016x}" for v in a)
    if kind == "fi":
        return f"{of_bits(a[0])!r} (0x{a[0]:08x}), {a[1] - (1 << 32) if a[1] >> 31 else a[1]}"
    return ", ".join(f"{of_bits(v)!r} (0x{v:08x})" for v in a)


def judge_one(fn, a, got, w, refval):
    kind = FUNCS[fn]
    errno = got[-1]
    if kind in ("d", "dd"):
        return judge_double(fn, a, got)
    if fn in ("fabsf", "copysignf"):
        return judge_bitop(fn, a, got)
    g = of_bits(got[0])
    if w is None:
        if kind == "f":
            w = want_f(fn, daz(a[0]))
        elif kind in ("ff", "cabs"):
            w = want_ff(fn, daz(a[0]), daz(a[1]))
        elif kind == "fi":
            return judge_ldexp(fn, a, got)
        elif kind == "frexp":
            return judge_frexp(fn, a, got)
        elif kind == "modf":
            return judge_modf(fn, a, got)
    how, val, errnos = w
    if how == "ref":
        how, val, en = finish(refval, errnos)
        # C99 7.3.2: a complex function may set errno, and need not.
        errnos = en | {0} if fn == "cabsf" else en
    elif how == "ulp" and val is None:
        how, val, en = finish(refval, errnos)
        errnos = en
    if how == "zeros":
        if not ((g == 0 or got[0] in a) and errno == 0):
            return (fn, a, "wrong", 0, f"got {g!r} errno {errno}, want a zero")
        return (fn, a, "ok", 0, "")
    if how == "exact":
        okv = same(g, val)
        # fminf and fmaxf hand back one argument as it was; a subnormal
        # one is the zero the part takes it for.
        if not okv and fn in ("fminf", "fmaxf") and got[0] in a and (got[0] & 0x7F800000) == 0:
            okv = same(daz(got[0]), val)
        if not okv and val == val and val != 0 and abs(val) < FLT_MIN:
            okv = ulp_err(g, val) == 0
        if not okv:
            return (fn, a, "wrong", 0, f"got {g!r} (0x{got[0]:08x}), want {val!r}")
    else:
        if (val == val) and val == 0 and not same(g, val):
            return (fn, a, "wrong", 0, f"got {g!r} (0x{got[0]:08x}), want {val!r}")
    if errno not in errnos:
        return (fn, a, "wrong", 0, f"errno {errno}, want one of {sorted(errnos)} (got {g!r})")
    if how == "exact":
        return (fn, a, "ok", 0.0, "")
    e = ulp_err(g, val)
    return (fn, a, "ulp", e, f"got {g!r} (0x{got[0]:08x}), want {val!r}")


def judge_bitop(fn, a, got):
    x = a[0]
    want = x & 0x7FFFFFFF if fn == "fabsf" else (x & 0x7FFFFFFF) | (a[1] & 0x80000000)
    ok = got[0] == want or ((x & 0x7F800000) == 0 and got[0] == want & 0x80000000)
    if not ok or got[1] != 0:
        return (fn, a, "wrong", 0, f"got 0x{got[0]:08x} errno {got[1]}, want 0x{want:08x}")
    return (fn, a, "ok", 0.0, "")


def judge_double(fn, a, got):
    v = got[0] | (got[1] << 32)
    x = a[0]
    want = x & ~(1 << 63) if fn == "fabs" else (x & ~(1 << 63)) | (a[1] & (1 << 63))
    ok = v == want or ((x & 0x7FF0000000000000) == 0 and v == want & (1 << 63))
    if not ok or got[2] != 0:
        return (fn, a, "wrong", 0, f"got 0x{v:016x} errno {got[2]}, want 0x{want:016x}")
    return (fn, a, "ok", 0.0, "")


def judge_ldexp(fn, a, got):
    x = daz(a[0])
    n = a[1] - (1 << 32) if a[1] >> 31 else a[1]
    g, errno = of_bits(got[0]), got[1]
    if x != x:
        want, errnos = NAN, NONE
    elif x == 0 or math.isinf(x):
        want, errnos = x, NONE
    else:
        r = math.ldexp(x, max(-400, min(400, n)))
        if abs(r) >= OVER:
            want, errnos = math.copysign(INF, r), {ERANGE}
        elif abs(r) < FLT_MIN:
            want, errnos = r, UNDER
        else:
            want, errnos = f32(r), NONE
    ok = same(g, want) or (want == want and want != 0 and abs(want) < FLT_MIN and ulp_err(g, want) == 0)
    if not ok or errno not in errnos:
        return (fn, a, "wrong", 0, f"got {g!r} errno {errno}, want {want!r} errno in {sorted(errnos)}")
    return (fn, a, "ok", 0.0, "")


def judge_frexp(fn, a, got):
    x = daz(a[0])
    g, e, errno = of_bits(got[0]), got[1] - (1 << 32) if got[1] >> 31 else got[1], got[2]
    if x != x or math.isinf(x):
        ok = same(g, x)
    elif x == 0:
        ok = same(g, x) and e == 0
    else:
        m, ee = math.frexp(x)
        ok = same(g, m) and e == ee
    if not ok or errno != 0:
        return (fn, a, "wrong", 0, f"got {g!r}, {e} errno {errno}")
    return (fn, a, "ok", 0.0, "")


def judge_modf(fn, a, got):
    x = daz(a[0])
    g, ip, errno = of_bits(got[0]), of_bits(got[1]), got[2]
    if x != x:
        wf, wi = NAN, NAN
    elif math.isinf(x):
        wf, wi = math.copysign(0.0, x), x
    else:
        wi = math.copysign(float(math.trunc(x)), x)
        wf = math.copysign(x - wi, x)
    if not (same(g, wf) and same(ip, wi)) or errno != 0:
        return (fn, a, "wrong", 0, f"got {g!r}, {ip!r} errno {errno}, want {wf!r}, {wi!r}")
    return (fn, a, "ok", 0.0, "")


# --- bounds and the case ---------------------------------------------------------

def read_bounds():
    """{fn: bound in ULPs} from math_ulp.txt: rows `| fn | bound | ...`."""
    b = {}
    for line in BOUNDS.read_text().splitlines():
        m = re.match(r"\|\s*(\w+)\s*\|\s*([0-9.]+)\s*\|", line)
        if m and m.group(1) in FUNCS:
            b[m.group(1)] = float(m.group(2))
    return b


def all_calls(fns, rnd, k, all_edges):
    calls = []
    for fn in fns:
        calls += [(fn, a) for a in args_for(fn, rnd, k, all_edges)]
    return calls


def one_case(seed, args, fns, bounds):
    rnd = random.Random(seed)
    calls = all_calls(fns, rnd, args.k, args.table)
    with tempfile.TemporaryDirectory(prefix="mulp", dir=args.tmp) as t:
        res, verdict, why = sim_results(calls, Path(t))
    if res is None:
        return verdict, why, None
    judged = judge_all(res)
    worst = {}
    bad_ulp, bad_wrong = [], []
    for fn, a, v, e, detail in judged:
        if v == "wrong":
            bad_wrong.append(f"  {fn}({fmt_args(fn, a)}): {detail}")
            continue
        if fn not in worst or e > worst[fn][0]:
            worst[fn] = (e, a, detail)
        # The reference is a double, good to 2^-29 of a float's ULP.
        if v == "ulp" and e > bounds.get(fn, 0.0) + 2.0 ** -20:
            bad_ulp.append((e, f"  {fn}({fmt_args(fn, a)}): {e:.3g} ulp, bound {bounds.get(fn, 0.0)}: {detail}"))
    bad_ulp.sort(key=lambda t: -t[0])
    lines = few(bad_wrong, 3) + few([s for _, s in bad_ulp], 3)
    verdict = "WRONG" if bad_wrong else "ULP" if bad_ulp else "PASS"
    return verdict, "\n".join(lines), worst


def few(lines, n):
    """At most n of the lines for each function, in order."""
    seen, out = {}, []
    for t in lines:
        fn = t.split("(", 1)[0]
        seen[fn] = seen.get(fn, 0) + 1
        if seen[fn] <= n:
            out.append(t)
    return out


def print_table(worst, fns, bounds):
    print(f"| {'function':<9} | {'max ulp':>8} | {'bound':>5} | {'worst argument':<44} |")
    print(f"|{'-' * 11}|{'-' * 10}|{'-' * 7}|{'-' * 46}|")
    for fn in fns:
        e, a, _ = worst.get(fn, (0.0, (), ""))
        arg = fmt_args(fn, a) if a else "-"
        arg = re.sub(r" \(0x[0-9a-f]+\)", "", arg)
        # Nine digits tell a float, and two of them fit the column.
        arg = re.sub(r"(?<![\w.])-?\d[\d.]*(e[-+]\d+)?(?![\wx])", lambda m: f"{float(m.group()):.9g}", arg)
        print(f"| {fn:<9} | {e:>8.3f} | {bounds.get(fn, 0.0):>5g} | {arg[:44]:<44} |")


# --- the board ----------------------------------------------------------------

def board_check(args, fns):
    import board
    rnd = random.Random(args.s if args.s is not None else 1)
    calls = []
    for fn in fns:
        al = args_for(fn, rnd, args.board, False)
        calls += [(fn, a) for a in rnd.sample(al, min(args.board, len(al)))]
    brd = board.Board()
    bad = 0
    try:
        with tempfile.TemporaryDirectory(prefix="mulpb", dir=args.tmp) as t:
            d = Path(t)
            # A printed word is nine bytes at the harness's baud: some
            # 1200 a program keeps each run well inside the board's limit.
            for j, part in enumerate(chunks(calls, 1200, True)):
                name = f"mb{j}"
                ldr, log = build(d, name, program(part, True))
                if ldr is None:
                    print(log[-2000:])
                    return 1
                p = subprocess.run([str(REL / "selsim"), "-max", "4000000000", str(d / "out" / f"{name}.dxe")],
                                   capture_output=True, timeout=3600)
                sim = run.printed(p.stdout.decode("latin-1")).split()
                got = list(brd.run([str(ldr)], None))
                res = got[0][1] if got else ""
                hw = run.printed(brd.text).split()
                print(f"part {j}: {len(part)} calls, board {res[:60]}", flush=True)
                if sim != hw or "status=PASS" not in res:
                    k = 0
                    for fn, a in part:
                        m = outs(FUNCS[fn])
                        if sim[k:k + m] != hw[k:k + m]:
                            print(f"  {fn}({fmt_args(fn, a)}): selsim {sim[k:k + m]} board {hw[k:k + m]}")
                            bad += 1
                        k += m
                    if bad == 0:
                        print(f"  output differs: selsim {len(sim)} words, board {len(hw)}")
                        bad += 1
    finally:
        brd.close()
    print("board and selsim agree" if not bad else f"{bad} calls differ")
    return 1 if bad else 0


def main(argv):
    ap = argparse.ArgumentParser(add_help=False)
    ap.add_argument("-s", type=int, default=None)
    ap.add_argument("-n", type=int, default=1)
    ap.add_argument("-k", type=int, default=400)
    ap.add_argument("-f", default=None)
    ap.add_argument("--forever", action="store_true")
    ap.add_argument("--table", action="store_true")
    ap.add_argument("--board", type=int, default=0)
    ap.add_argument("-l", default=None)
    ap.add_argument("--tmp", default=None)
    ap.add_argument("-v", action="store_true")
    ap.add_argument("-h", "--help", action="store_true")
    args = ap.parse_args(argv)
    if args.help:
        print(__doc__)
        return 0
    fns = args.f.split(",") if args.f else list(FUNCS)
    for fn in fns:
        if fn not in FUNCS:
            sys.exit(f"math_ulp.py: no function {fn}")
    run.ensure_archive()
    if args.board:
        return board_check(args, fns)
    bounds = read_bounds()
    seed = args.s if args.s is not None else random.randrange(1 << 31)
    print(f"seed {seed}", flush=True)
    # A log for -l, and for --forever one by default.
    if args.forever and args.l is None:
        args.l = str(HERE / "build" / "math_ulp.log")
    if args.l:
        Path(args.l).parent.mkdir(parents=True, exist_ok=True)
    i = fails = 0
    tally = {}
    while args.forever or i < args.n:
        verdict, why, worst = one_case(seed + i, args, fns, bounds)
        tally[verdict] = tally.get(verdict, 0) + 1
        line = f"{time.strftime('%F %T')} seed={seed + i} {verdict}"
        if verdict != "PASS" or args.v:
            print(line, flush=True)
            if why:
                print(why, flush=True)
        if args.table and worst is not None:
            print_table(worst, fns, bounds)
        if args.l:
            with open(args.l, "a") as fl:
                fl.write(line + ("\n" + why if why and verdict != "PASS" else "") + "\n")
                if (i + 1) % 20 == 0:
                    fl.write(f"{time.strftime('%F %T')} tally after {i + 1}: "
                             + " ".join(f"{k}={v}" for k, v in sorted(tally.items())) + "\n")
        fails += verdict != "PASS"
        i += 1
    print(" ".join(f"{k}={v}" for k, v in sorted(tally.items())), flush=True)
    return 1 if fails else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
