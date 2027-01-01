#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# libsel_fuzz.py --- libsel on the board against the C standard
# Copyright (c) 2026 Jakob Kastelic

"""usage: libsel_fuzz.py [-s SEED] [-n CASES] [-k CHECKS] [--forever]
                      [--sim] [-l LOG] [--keep DIR] [--tmp DIR] [-v]

Random calls of every libsel function, each case one program of CHECKS
checks (default 120) built with selcc and run on the board, every check
printing one line.  The same program is built for the host with gcc
against the host's C library, whose lines are the expected ones: what
the C standard defines is the same on both, and nothing the standard
leaves to the implementation is printed.  Only math.h is judged here
instead, against values computed in double precision and rounded to
float, within the accuracy libsel's math tests require (4e-6 relative,
4e-6 absolute near zero), and exactly where the result is exactly
representable (floor, ceil, trunc, round, fabs, copysign, fmin, fmax,
fmod, frexp, ldexp, modf).

What the checks cover:

  * string.h: lengths 0 to past four blocks of sixteen words, every
    alignment of both operands, bytes above 0x7f on both sides of a
    difference (7.24.4: compared as unsigned char), the sign only of a
    comparison, the place found by a search (or none), the whole
    buffer and its guard bytes after a copy or a set, overlap through
    memmove only, int arguments out of a byte's range, strtok runs.
  * stdlib.h: the strtol family and atoi, atol, atoll on edge input
    (white space of every kind, signs, 0x prefixes with no digit after,
    every base, overflow; errno only as "is ERANGE"), qsort of element
    sizes 1 to 20 under a total order, bsearch over distinct keys, div,
    ldiv, lldiv, imaxdiv, abs and friends where defined, calloc and
    realloc contents, rand's sequence rules (7.22.2).
  * ctype.h: every function over all 256 byte values and EOF.
  * stdio.h: snprintf, sprintf, vsnprintf and printf of every
    conversion but %p and %a, every flag, widths and precisions, given
    or by `*` (negative ones too), every length modifier, %n, buffers
    too small.  Floating conversions only with at most 17 significant
    digits, where the result is correctly rounded (7.21.6.1p13).

-s seeds case 0 (random unless given, always printed); case i uses
SEED+i, so `-s SEED -n 1` repeats a case.  --forever keeps going, a line
per case to LOG (default build/libsel_fuzz.log): time, seed, verdict
and, for a failure, the checks that differ with their source.  The
verdicts: PASS, MISMATCH (a check's line differs), BOARDFAIL (no result
line from the board), BUILDFAIL (selcc or the toolchain failed),
HOSTFAIL (the host program failed: a fuzzer bug).  --sim runs selsim in
place of the board.  --keep DIR keeps each case's files in DIR/sSEED;
--tmp DIR puts the work directories there.  $BOARD as for board.py.
"""

import argparse
import math
import os
import random
import re
import shutil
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
HOST_CC = ["gcc", "-m32", "-msse2", "-mfpmath=sse", "-std=c99", "-O0", "-fno-builtin", "-w"]
EXPECT = 0x5A
BUF = 320        # each work buffer
GUARD = 16       # guard bytes kept before and after the part a check uses

PRELUDE = r"""#include <ctype.h>
#include <errno.h>
#include <inttypes.h>
#include <limits.h>
#include <math.h>
#include <setjmp.h>
#include <signal.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Work buffers, filled by the program's own loops, never by libsel. */
static unsigned char A[%(BUF)d], B[%(BUF)d], C[%(BUF)d];
static char T[%(BUF)d];
static uint32_t lcg;

static unsigned next(void)
{
   lcg = lcg * 1664525u + 1013904223u;
   return lcg >> 24;
}

/* Bytes by kind: 0 any, 1 not zero, 2 letters, 3 above 0x7f mostly,
   4 one byte repeated. */
static void fill(unsigned char *p, int n, uint32_t seed, int kind)
{
   int i;
   lcg = seed;
   for (i = 0; i < n; i++) {
      unsigned v = next();
      if (kind == 1)
         v = v %% 255u + 1u;
      else if (kind == 2)
         v = 'a' + v %% 4u;
      else if (kind == 3)
         v = (v & 7u) ? 0x80u | v : v %% 255u + 1u;
      else if (kind == 4)
         v = 0x5Au;
      p[i] = (unsigned char)v;
   }
}

static void cp(unsigned char *d, const unsigned char *s, int n)
{
   int i;
   for (i = 0; i < n; i++)
      d[i] = s[i];
}

static unsigned hash(const void *v, int n)
{
   const unsigned char *p = v;
   unsigned h = 2166136261u;
   int i;
   for (i = 0; i < n; i++)
      h = (h ^ p[i]) * 16777619u;
   return h;
}

static int sg(int v)
{
   return v < 0 ? -1 : v > 0;
}

static long at(const void *p, const void *base)
{
   return p ? (long)((const unsigned char *)p - (const unsigned char *)base) : -1L;
}

static unsigned fbits(float f)
{
   union { float f; unsigned u; } c;
   c.f = f;
   return c.u;
}

static int bytecmp_n;
static int bytecmp(const void *x, const void *y)
{
   const unsigned char *a = x, *b = y;
   int i;
   for (i = 0; i < bytecmp_n; i++)
      if (a[i] != b[i])
         return a[i] < b[i] ? -1 : 1;
   return 0;
}

static int intcmp(const void *x, const void *y)
{
   int a = *(const int *)x, b = *(const int *)y;
   return (a > b) - (a < b);
}

static int vsn(char *buf, size_t n, const char *fmt, ...)
{
   va_list ap;
   int r;
   va_start(ap, fmt);
   r = vsnprintf(buf, n, fmt, ap);
   va_end(ap);
   return r;
}

static jmp_buf jb;
static void jump(int depth, int v)
{
   volatile unsigned char pad[24];
   pad[depth %% 24] = (unsigned char)depth;
   if (depth > 0)
      jump(depth - 1, v + pad[depth %% 24] - depth);
   longjmp(jb, v);
}

static volatile sig_atomic_t caught;
static void on_signal(int sig)
{
   caught = sig;
}

static int vsp(char *buf, const char *fmt, ...)
{
   va_list ap;
   int r;
   va_start(ap, fmt);
   r = vsprintf(buf, fmt, ap);
   va_end(ap);
   return r;
}

static int vpf(const char *fmt, ...)
{
   va_list ap;
   int r;
   va_start(ap, fmt);
   r = vprintf(fmt, ap);
   va_end(ap);
   return r;
}
""" % {"BUF": BUF}

# Every libsel function this fuzzes, for the coverage line of --help.
STRING_FNS = ["memcmp", "strcmp", "strncmp", "memchr", "strchr", "strrchr", "strstr",
              "strpbrk", "strspn", "strcspn", "strlen", "memcpy", "memmove", "memset",
              "strcpy", "strncpy", "strcat", "strncat", "strtok"]
CTYPE_FNS = ["isalnum", "isalpha", "isblank", "iscntrl", "isdigit", "isgraph", "islower",
             "isprint", "ispunct", "isspace", "isupper", "isxdigit", "tolower", "toupper"]


def cstr(s):
    """A C string literal for the bytes of s, every byte escaped so no
    escape runs into the next character."""
    return '"' + "".join(f"\\{b:03o}" for b in s.encode("latin-1")) + '"'


class Gen:
    def __init__(self, r):
        self.r = r
        self.k = 0
        self.lines = []          # C statements
        self.hlines = []         # the host's
        self.src = {}            # check number -> its C source
        self.math = {}           # check number -> (fn, args, kind)

    def check(self, code, what=None, host=None):
        """Append one check: code prints its line, `printf("c%d ...`;
        `host`, if given, is what the host's program runs instead."""
        k = self.k
        self.k += 1
        code = code.replace("@K", str(k))
        self.lines.append("   { " + code + " }")
        self.hlines.append("   { " + (host or code).replace("@K", str(k)) + " }")
        self.src[k] = what or code
        return k

    # ------------------------------------------------------------ string.h
    def length(self):
        r = self.r
        return r.choice([0, 1, 2, 3, 4, 5, 7, 8, 9, 15, 16, 17, 31, 32, 33,
                         r.randint(0, 20), r.randint(0, 80), r.randint(60, 200)])

    def setup(self, buf, n, kind=None):
        r = self.r
        kind = r.randint(0, 4) if kind is None else kind
        return f"fill({buf}, {n}, {r.getrandbits(32)}u, {kind});"

    def g_cmp(self):
        r = self.r
        fn = r.choice(["memcmp", "memcmp", "strcmp", "strncmp"])
        n = self.length()
        oa, ob = r.randint(0, 3), r.randint(0, 3)
        a, b = f"A + {GUARD + oa}", f"B + {GUARD + ob}"
        kind = r.choice([1, 2, 3, 3])
        s = [self.setup("A", BUF, kind), f"cp({b}, {a}, {n + 8});"]
        if n and r.random() < 0.8:
            p = r.randint(0, n - 1)
            if r.random() < 0.5:
                p = r.choice([0, n - 1, min(n - 1, 4 - oa), min(n - 1, 63)])
            x, y = r.choice([(0x80, 0x7F), (0xFF, 0x01), (0x81, 0x80), (0x01, 0x00),
                             (0x00, 0xFF), (r.randint(0, 255), r.randint(0, 255))])
            if fn != "memcmp" and 0 in (x, y) and r.random() < 0.7:
                x, y = x or 0x90, y or 0x10
            if r.random() < 0.5:
                x, y = y, x
            s += [f"({a})[{p}] = {x}; ({b})[{p}] = {y};"]
        if fn == "memcmp":
            call = f"memcmp({a}, {b}, {n})"
        else:
            # The strings end at n, or at a zero byte above.
            ea = n + (r.randint(0, 3) if r.random() < 0.3 else 0)
            s += [f"({a})[{ea}] = 0; ({b})[{n}] = 0;"]
            if fn == "strcmp":
                call = f"strcmp((char *)({a}), (char *)({b}))"
            else:
                call = f"strncmp((char *)({a}), (char *)({b}), {r.choice([n, n + 1, max(0, n - 1), r.randint(0, n + 4), 1000])})"
        s += [f'printf("c@K %d\\r\\n", sg({call}));']
        self.check(" ".join(s))

    def g_search(self):
        r = self.r
        fn = r.choice(["memchr", "strchr", "strrchr", "strstr", "strpbrk", "strspn",
                       "strcspn", "strlen"])
        n = self.length()
        oa = r.randint(0, 3)
        a = f"A + {GUARD + oa}"
        kind = r.choice([1, 2, 3])
        s = [self.setup("A", BUF, kind)]
        if fn != "memchr":
            s += [f"({a})[{n}] = 0;"]
        if fn in ("memchr", "strchr", "strrchr") and n and r.random() < 0.7:
            # Plant the byte sought, often more than once, maybe past n.
            for _ in range(r.randint(1, 3)):
                p = r.randint(0, n + 3)
                if fn == "memchr" or p < n:
                    s += [f"({a})[{p}] = 0xC1;"]
        if fn == "memchr":
            c = r.choice([0xC1, 0xC1 + 256, 0xC1 - 256, 0, r.randint(0, 255), -1])
            m = r.choice([n, max(0, n - 1), r.randint(0, n + 2)])
            call = f"at(memchr({a}, {c}, {m}), {a})"
        elif fn in ("strchr", "strrchr"):
            c = r.choice([0xC1 - 256, 0, r.randint(-128, 127), "'a'", "'b'"])
            call = f"at({fn}((char *)({a}), {c}), {a})"
        elif fn == "strstr":
            nl = r.choice([0, 1, 2, 3, 4, 5, 8, r.randint(0, 20)])
            if r.random() < 0.6 and n:
                q = r.randint(0, n)
                nl = min(nl, n - q)
                s += [f"cp((unsigned char *)T + 4, {a} + {q}, {nl}); T[4 + {nl}] = 0;"]
                if nl and r.random() < 0.3:
                    s += [f"T[4 + {r.randint(0, nl - 1)}] ^= 1;"]
            else:
                s += [self.setup("(unsigned char *)T + 4", nl, kind), f"T[4 + {nl}] = 0;"]
            call = f"at(strstr((char *)({a}), T + 4), {a})"
        elif fn in ("strpbrk", "strspn", "strcspn"):
            nl = r.choice([0, 1, 2, 3, 5, r.randint(0, 12)])
            s += [self.setup("(unsigned char *)T + 4", nl, kind), f"T[4 + {nl}] = 0;"]
            if fn == "strpbrk":
                call = f"at(strpbrk((char *)({a}), T + 4), {a})"
            else:
                call = f"(long){fn}((char *)({a}), T + 4)"
        else:
            call = f"(long)strlen((char *)({a}))"
        s += [f'printf("c@K %ld\\r\\n", {call});']
        self.check(" ".join(s))

    def g_copy(self):
        r = self.r
        fn = r.choice(["memcpy", "memmove", "memmove", "memset", "strcpy", "strncpy",
                       "strcat", "strncat"])
        n = self.length()
        od, os_ = r.randint(0, 3), r.randint(0, 3)
        s = [self.setup("A", BUF, r.choice([1, 2, 3])), self.setup("B", BUF, 0)]
        d = f"B + {GUARD + od}"
        src = f"A + {GUARD + os_}"
        hn = BUF
        if fn == "memcpy":
            call = f"memcpy({d}, {src}, {n})"
        elif fn == "memmove":
            # Within one buffer, either way, by any distance.
            dist = r.choice([1, 2, 3, 4, 5, 8, 16, r.randint(1, 70)]) * r.choice([1, -1])
            base = GUARD + 72 + od
            n = min(n, BUF - base - 72 - GUARD)
            d, src = f"B + {base + dist}", f"B + {base}"
            call = f"memmove({d}, {src}, {n})"
        elif fn == "memset":
            c = r.choice([0, 0xFF, 0x80, 0x5A, 0x1A5, -1, r.randint(0, 255)])
            call = f"memset({d}, {c}, {n})"
        elif fn in ("strcpy", "strncpy"):
            sl = self.length()
            s += [f"({src})[{sl}] = 0;"]
            if fn == "strcpy":
                call = f"strcpy((char *)({d}), (char *)({src}))"
            else:
                call = f"strncpy((char *)({d}), (char *)({src}), {r.choice([n, sl, sl + 1, sl + r.randint(2, 20)])})"
        else:
            dl = r.randint(0, 60)
            sl = r.randint(0, 60)
            s += [self.setup(d, dl, 1), f"({d})[{dl}] = 0;", f"({src})[{sl}] = 0;"]
            if fn == "strcat":
                call = f"strcat((char *)({d}), (char *)({src}))"
            else:
                call = f"strncat((char *)({d}), (char *)({src}), {r.choice([0, sl, sl + 1, r.randint(0, sl + 3), 1000])})"
        s += [f"long w = at({call}, {d});", f'printf("c@K %ld %08x\\r\\n", w, hash(B, {hn}));']
        self.check(" ".join(s))

    def g_strtok(self):
        r = self.r
        n = self.length() % 60
        s = [self.setup("A", BUF, 2), f"A[{n}] = 0;"]
        d1 = "".join(r.sample("abcd", r.randint(0, 2)))
        d2 = "".join(r.sample("abcd", r.randint(1, 3)))
        s += [f'{{ char *t = strtok((char *)A, {cstr(d1)}); int i; unsigned h = 0;'
              f' for (i = 0; t && i < 40; i++) {{ h = h * 131u + (unsigned)at(t, A);'
              f' t = strtok(NULL, i & 1 ? {cstr(d1)} : {cstr(d2)}); }}'
              f' printf("c@K %d %08x %08x\\r\\n", i, h, hash(A, {n + 1})); }}']
        self.check(" ".join(s))

    # ------------------------------------------------------------ stdlib.h
    def numstr(self, base):
        r = self.r
        ws = "".join(r.choice(" \t\n\v\f\r") for _ in range(r.choice([0, 0, 1, 2, 3])))
        sign = r.choice(["", "", "-", "+", "--", "+-"])
        b = base or r.choice([8, 10, 16])
        pre = ""
        if base in (0, 16) and r.random() < 0.5:
            pre = r.choice(["0x", "0X"])
        elif base == 0 and b == 8:
            pre = "0"
        digs = "0123456789abcdefghijklmnopqrstuvwxyz"[:b]
        nd = r.choice([0, 1, 2, 5, 9, 10, 11, 16, 19, 20, 21, 32, 40, 65])
        body = "".join(r.choice(digs) for _ in range(nd))
        if r.random() < 0.3:
            body = body.upper()
        if r.random() < 0.2:
            body = "0" * r.randint(1, 30) + body
        tail = r.choice(["", "", "", " 7", "z", "g", "9", "x1", "\0" + "5"])
        s = ws + sign + pre + body + tail
        if r.random() < 0.1:
            s = r.choice(["", " ", "0x", "0xg", " +0x", "-0x", "0X", "-", "+", "0", "00x1",
                          "2147483647", "2147483648", "-2147483648", "-2147483649",
                          "4294967295", "4294967296", "-4294967295", "-4294967296",
                          "9223372036854775807", "9223372036854775808",
                          "-9223372036854775808", "-9223372036854775809",
                          "18446744073709551615", "18446744073709551616", "-1",
                          "zz", "ZZ", "1z", "0b1"])
        return s

    def g_strto(self):
        r = self.r
        fn = r.choice(["strtol", "strtoul", "strtoll", "strtoull", "strtoimax", "strtoumax",
                       "atoi", "atol", "atoll"])
        base = r.choice([0, 0, 10, 16, 8, 2, 36, r.randint(2, 36)])
        if fn.startswith("ato"):
            base = 10
        s = self.numstr(base)
        lit = cstr(s.split("\0")[0] if "\0" in s else s)
        if fn.startswith("ato"):
            # Undefined where the value does not fit (7.22.1.2p2): only
            # values in range of the function's type.
            m = re.match(r"[ \t\n\v\f\r]*([+-]?\d+)", s)
            lim = 31 if fn in ("atoi", "atol") else 63
            if m and not -(1 << lim) <= int(m.group(1)) < (1 << lim):
                return
            self.check(f'printf("c@K %llx\\r\\n", (long long){fn}({lit}));', f"{fn}({lit})")
            return
        self.check(f"const char *s = {lit}; char *e; errno = 0;"
                   f" {{ unsigned long long v = (unsigned long long){fn}(s, &e, {base});"
                   f' printf("c@K %llx %ld %d\\r\\n", v, at(e, s), errno == ERANGE); }}',
                   f"{fn}({lit}, &e, {base})")

    def g_sort(self):
        r = self.r
        if r.random() < 0.6:
            size = r.choice([1, 2, 3, 4, 5, 6, 8, 12, 16, 20])
            n = r.choice([0, 1, 2, 3, 5, 8, r.randint(0, 40), r.randint(0, 200 // size * 1)])
            n = min(n, (BUF - 8) // size)
            kind = r.choice([0, 2, 3])
            self.check(f"{self.setup('A', BUF, kind)} bytecmp_n = {size};"
                       f" qsort(A + 4, {n}, {size}, bytecmp);"
                       f' printf("c@K %08x\\r\\n", hash(A, {BUF}));',
                       f"qsort(n={n}, size={size}, kind={kind})")
            return
        n = r.choice([0, 1, 2, 3, r.randint(0, 50)])
        vals = sorted(r.sample(range(-1000, 1000), n))
        arr = "{" + ",".join(map(str, vals or [0])) + "}"
        keys = [r.choice(vals) if vals and r.random() < 0.6 else r.randint(-1001, 1001)
                for _ in range(4)]
        body = "".join(f" {{ int key = {k}; printf(\" %ld\", at(bsearch(&key, v, {n}, sizeof v[0], intcmp), v)); }}"
                       for k in keys)
        self.check(f'static const int v[] = {arr}; printf("c@K");{body} printf("\\r\\n");',
                   f"bsearch over {vals} for {keys}")

    def g_arith(self):
        r = self.r
        fn = r.choice(["div", "ldiv", "lldiv", "imaxdiv", "abs", "labs", "llabs", "imaxabs"])
        wide = fn in ("lldiv", "imaxdiv", "llabs", "imaxabs")
        bits = 63 if wide else 31

        def val():
            return r.choice([0, 1, -1, 7, -7, (1 << bits) - 1, -(1 << bits),
                             r.randint(-(1 << bits), (1 << bits) - 1),
                             r.randint(-100, 100), r.randint(-(1 << 20), 1 << 20)])
        suf = "LL" if wide else ""

        def lit(v):
            return f"({v}{suf})" if v != -(1 << bits) else f"(-{(1 << bits) - 1}{suf} - 1)"
        if fn.endswith("abs"):
            x = val()
            if x == -(1 << bits):
                x += 1
            self.check(f'printf("c@K %llx\\r\\n", (unsigned long long){fn}({lit(x)}));')
            return
        x, y = val(), val()
        if y == 0 or (x == -(1 << bits) and y == -1):
            y = 3
        t = {"div": "div_t", "ldiv": "ldiv_t", "lldiv": "lldiv_t", "imaxdiv": "imaxdiv_t"}[fn]
        self.check(f"{t} q = {fn}({lit(x)}, {lit(y)});"
                   f' printf("c@K %llx %llx\\r\\n", (unsigned long long)q.quot, (unsigned long long)q.rem);')

    def g_alloc(self):
        r = self.r
        n1, n2 = r.randint(1, 300), r.randint(1, 600)
        sz = r.choice([1, 2, 4, 8, 12])
        self.check(f"unsigned char *p = calloc({n1}, {sz}); int i, z = 1;"
                   f" if (!p) {{ printf(\"c@K none\\r\\n\"); }} else {{"
                   f" for (i = 0; i < {n1 * sz}; i++) z &= p[i] == 0;"
                   f" for (i = 0; i < {n1 * sz}; i++) p[i] = (unsigned char)(i * 7 + 3);"
                   f" p = realloc(p, {n2}); if (!p) {{ printf(\"c@K none\\r\\n\"); }} else {{"
                   f" printf(\"c@K %d %08x\\r\\n\", z, hash(p, {min(n1 * sz, n2)})); free(p); }} }}",
                   f"calloc({n1}, {sz}), realloc to {n2}")

    def g_rand(self):
        r = self.r
        seed = r.choice([0, 1, 2, r.getrandbits(32)])
        self.check(f"int i, x[4], same = 1, inr = 1; srand({seed}u);"
                   f" for (i = 0; i < 4; i++) {{ x[i] = rand(); inr &= x[i] >= 0 && x[i] <= RAND_MAX; }}"
                   f" srand({seed}u); for (i = 0; i < 4; i++) same &= rand() == x[i];"
                   f' printf("c@K %d %d %d\\r\\n", same, inr, RAND_MAX >= 32767);',
                   f"rand after srand({seed})")

    # ------------------------------------------------------------ setjmp.h, signal.h
    def g_jump(self):
        r = self.r
        v = r.choice([0, 1, 2, 7, -1, 1 << 30])
        depth = r.choice([0, 1, 5, 20])
        cases = sorted({0, 1, v})
        arms = "".join(f" case {c}: r = {c}; n += 10; break;" for c in cases if c != 0)
        # 7.13.1.1p4: setjmp's value is used only as a switch's whole
        # controlling expression; 7.13.2.1p3: the volatile locals keep
        # what they held at the longjmp.
        self.check(f"volatile int n = 0, r = -99, keep = 3;"
                   f" switch (setjmp(jb)) {{ case 0: n++; keep = 4; jump({depth}, {v}); r = 0; break;{arms}"
                   f" default: r = 99; }}"
                   f' printf("c@K %d %d %d\\r\\n", r, n, keep);',
                   f"longjmp(jb, {v}) from depth {depth}")

    def g_signal(self):
        sig = self.r.choice(["SIGABRT", "SIGFPE", "SIGILL", "SIGINT", "SIGSEGV", "SIGTERM"])
        # 7.14.1.1: the handler runs once; what happens to the
        # disposition afterwards is the implementation's, so it is set
        # again before each raise.
        self.check(f"int ok; caught = 0; ok = signal({sig}, on_signal) != SIG_ERR;"
                   f' {{ int rv = raise({sig}); printf("c@K %d %d %d\\r\\n", ok, rv == 0, caught == {sig}); }}'
                   f" signal({sig}, SIG_DFL);",
                   f"raise({sig}) with a handler")

    # ------------------------------------------------------------ ctype.h
    def g_ctype(self):
        fn = self.r.choice(CTYPE_FNS)
        if fn.startswith("to"):
            self.check(f"int c; unsigned h = 0; for (c = -1; c < 256; c++) h = h * 33u + (unsigned){fn}(c);"
                       f' printf("c@K %08x %d\\r\\n", h, {fn}(EOF));', f"{fn} over EOF and 0-255")
            return
        self.check(f"int c, w; printf(\"c@K %d\", {fn}(EOF) != 0); for (w = 0; w < 8; w++) {{"
                   f" unsigned m = 0; for (c = 0; c < 32; c++) m |= (unsigned)({fn}(w * 32 + c) != 0) << c;"
                   f' printf(" %08x", m); }} printf("\\r\\n");', f"{fn} over EOF and 0-255")

    # ------------------------------------------------------------ stdio.h
    def fmt_int(self):
        r = self.r
        conv = r.choice("diouxXc")
        flags = "".join(r.sample("-+ 0#", r.randint(0, 3)))
        if conv == "c":
            flags = flags.replace("+", "").replace(" ", "").replace("0", "").replace("#", "")
        if conv in "di":
            flags = flags.replace("#", "")
        else:
            flags = flags.replace("+", "").replace(" ", "")
        width = r.choice(["", "", "1", "5", "12", "*", str(r.randint(0, 30))])
        prec = "" if conv == "c" else r.choice(["", "", ".", ".0", ".1", ".5", ".12", ".*"])
        lm = "" if conv == "c" else r.choice(["", "", "hh", "h", "l", "ll", "j", "z", "t"])
        args = []
        if width == "*":
            args.append(str(r.choice([0, 3, -3, 10, -10, r.randint(-25, 25)])))
        if prec == ".*":
            args.append(str(r.choice([0, 2, -1, 9, r.randint(-5, 20)])))
        if conv == "c":
            args.append(str(r.randint(32, 126)))
        else:
            signed = conv in "di"
            bits = {"ll": 64, "j": 64}.get(lm, 32)
            if signed:
                v = r.choice([0, 1, -1, (1 << (bits - 1)) - 1, -(1 << (bits - 1)) + 1,
                              r.randint(-(1 << (bits - 1)) + 1, (1 << (bits - 1)) - 1),
                              r.randint(-300, 300)])
            else:
                v = r.choice([0, 1, (1 << bits) - 1, r.randint(0, (1 << bits) - 1),
                              r.randint(0, 300), 1 << (bits - 1)])
            ty = {"hh": "int", "h": "int", "": "int", "l": "long", "ll": "long long",
                  "j": "intmax_t", "z": "size_t", "t": "ptrdiff_t"}[lm]
            if not signed:
                ty = {"int": "unsigned", "long": "unsigned long", "long long": "unsigned long long",
                      "intmax_t": "uintmax_t", "size_t": "size_t", "ptrdiff_t": "size_t"}[ty]
            if (lm == "z") == signed and lm in ("z", "t"):
                # %zd and %tu take the other signedness of one type: only
                # values both can hold (6.2.5p9).
                v = abs(v) & 0x7FFFFFFF
                ty = "size_t" if lm == "z" else "ptrdiff_t"
            if ty == "ptrdiff_t" and v < 0:
                args.append(f"(ptrdiff_t)({v} - 0)")
            elif bits == 64 and signed and v < -(1 << 62):
                args.append(f"({ty})({v + 1}LL - 1)")
            else:
                args.append(f"({ty}){v}{'LL' if bits == 64 and signed else 'ULL' if bits == 64 else 'LL' if v < -(1 << 30) else ''}")
        return f"%{flags}{width}{prec}{lm}{conv}", args

    def fmt_float(self):
        r = self.r
        conv = r.choice("feEgGF")
        flags = "".join(r.sample("-+ 0#", r.randint(0, 3)))
        width = r.choice(["", "", "1", "8", "15", "*", str(r.randint(0, 30))])
        mag = r.choice([0, 0, 1, 2, 3, 5, 8, 12, 15, -1, -2, -4, -7, -12, -30, -100, 100, 300])
        v = r.choice([0.0, -0.0, 0.5, 1.0, 2.5, 0.125, 1e-5, 9.5, 0.95, 99.5, 1e15 + 0.5,
                      r.uniform(-1, 1) * 10.0 ** mag,
                      float(r.randint(-100000, 100000)) / r.choice([1, 2, 4, 8, 10, 100, 1000])])
        # The largest precision with at most 17 significant digits.
        e10 = math.floor(math.log10(abs(v))) if v else 0
        if conv in "fF":
            if abs(v) >= 1e17:
                v = r.uniform(-1e6, 1e6)
                e10 = math.floor(math.log10(abs(v))) if v else 0
            pmax = max(0, 16 - e10) if v else 17
            pmax = min(pmax, 40)
        elif conv in "eE":
            pmax = 16
        else:
            pmax = 17
        p = r.choice([None, 0, 1, 2, 3, 6, 10, pmax, r.randint(0, pmax)])
        if p is not None and p > pmax:
            p = pmax
        if conv in "fF" and p is None and pmax < 6:
            p = pmax
        args = []
        pflags, pwidth = flags, width
        if width == "*":
            w = r.choice([0, 5, -5, 20, -20])
            args.append(str(w))
            pflags, pwidth = (flags + "-" if w < 0 else flags), str(abs(w))
        star = p is not None and r.random() < 0.2
        pp = p
        if star:
            if r.random() < 0.3:
                pp = None   # a negative precision is taken as none (7.21.6.1p5)
                args.append(str(-r.randint(1, 9)))
            else:
                args.append(str(p))
            prec = ".*"
        else:
            prec = "" if p is None else f".{p}"
        if pp is None and conv in "fF" and pmax < 6:
            # The default precision would pass 17 digits.
            return self.fmt_float()
        args.append(repr(v) if v != 0 or math.copysign(1, v) > 0 else "-0.0")
        # The host's printf is not the oracle here: glibc formats
        # "%#.2g" of 99.5 as "1.e+02", where 7.21.6.1p8 gives "1.0e+02".
        # Python's formatting follows the standard, correctly rounded.
        want = ("%" + pflags + pwidth + ("" if pp is None else f".{pp}") + conv) % v
        return f"%{flags}{width}{prec}{conv}", args, want

    def fmt_str(self):
        r = self.r
        flags = r.choice(["", "-"])
        width = r.choice(["", "3", "10", "*"])
        prec = r.choice(["", "", ".0", ".2", ".*", f".{r.randint(0, 30)}"])
        s = "".join(r.choice("abcXYZ019 .") for _ in range(r.choice([0, 1, 5, 20])))
        args = []
        if width == "*":
            args.append(str(r.choice([0, 4, -4, 12])))
        if prec == ".*":
            args.append(str(r.choice([0, 1, 3, -1, 25])))
        args.append(cstr(s))
        return f"%{flags}{width}{prec}s", args

    def fmt(self):
        r = self.r
        parts, args, hparts, hargs = [], [], [], []
        for _ in range(r.randint(1, 3)):
            if r.random() < 0.3:
                lit = r.choice(["x", " ", "ab", "%%", "-", "=="])
                parts.append(lit)
                hparts.append(lit)
            t = r.random()
            if 0.45 <= t < 0.85:
                f, a, want = self.fmt_float()
                hparts.append("%s")
                hargs.append(cstr(want))
            else:
                f, a = self.fmt_int() if t < 0.45 else self.fmt_str()
                hparts.append(f)
                hargs += a
            parts.append(f)
            args += a
        if r.random() < 0.15:
            parts.append("%n")
            args.append("&nn")
            hparts.append("%n")
            hargs.append("&nn")
        return "".join(parts), args, "".join(hparts), hargs

    def g_printf(self):
        r = self.r
        f, args, hf, hargs = self.fmt()
        how = r.choice(["snprintf", "snprintf", "sprintf", "vsnprintf", "vsprintf", "printf",
                        "vprintf"])
        size = r.choice([0, 1, 2, 5, 10, 40, 200])
        what = f'{how}("{f}"{"".join(", " + x for x in args)})'

        def code(f, args):
            fl = cstr(f)
            a = "".join(", " + x for x in args)
            if how in ("printf", "vprintf"):
                fn = "printf" if how == "printf" else "vpf"
                return (f"int nn = -1, n; printf(\"c@K [\"); n = {fn}({fl}{a});"
                        f' printf("] %d %d\\r\\n", n, nn);')
            if how == "sprintf":
                call = f"sprintf(T + 8, {fl}{a})"
            elif how == "vsprintf":
                call = f"vsp(T + 8, {fl}{a})"
            elif how == "snprintf":
                call = f"snprintf(T + 8, {size}, {fl}{a})"
            else:
                call = f"vsn(T + 8, {size}, {fl}{a})"
            return (f"int nn = -1, n, i; for (i = 0; i < {BUF}; i++) T[i] = 0x2E;"
                    f" n = {call}; T[{BUF - 1}] = 0;"
                    f' printf("c@K %d %d %08x [%s]\\r\\n", n, nn, hash(T, {BUF}), T + 8);')
        self.check(code(f, args), what, code(hf, hargs))

    def g_puts(self):
        r = self.r
        c = r.randint(33, 126)
        text = "".join(r.choice("abcXYZ019 .") for _ in range(r.choice([0, 1, 7, 40])))
        # puts ends the line with its own new-line (7.21.7.9).
        self.check(f'int a; printf("c@K "); a = putchar({c}); printf(" %d ", a);'
                   f' if (puts({cstr(text)}) < 0) printf("c@K puts failed\\r\\n");',
                   f"putchar({c}), puts({text!r})")

    # ------------------------------------------------------------ math.h
    def farg(self, fn):
        r = self.r

        def any_():
            return r.choice([r.uniform(-1, 1) * 10.0 ** r.randint(-6, 6),
                             r.uniform(-1e5, 1e5), float(r.randint(-50, 50)) / 4,
                             r.choice([0.0, -0.0, 0.5, -0.5, 1.5, 2.5, -2.5, 1e30, -1e-30])])
        if fn in ("logf", "log2f", "log10f", "sqrtf"):
            return [f32(math.exp(r.uniform(-80, 80)))]
        if fn == "expf":
            return [f32(r.uniform(-87, 88))]
        if fn in ("asinf", "acosf"):
            return [f32(r.uniform(-1, 1))]
        if fn in ("sinf", "cosf", "tanf"):
            return [f32(r.uniform(-1, 1) * r.choice([1, 3, 10, 100, 1000, 1e4, 1e5]))]
        if fn == "atanf":
            return [f32(r.uniform(-1, 1) * 10.0 ** r.randint(-3, 6))]
        if fn == "atan2f":
            return [f32(r.uniform(-1, 1) * 10.0 ** r.randint(-3, 3)) or 1.0,
                    f32(r.uniform(-1, 1) * 10.0 ** r.randint(-3, 3)) or 1.0]
        if fn == "powf":
            x = f32(math.exp(r.uniform(-10, 10)))
            y = f32(r.uniform(-8, 8))
            if r.random() < 0.3:
                x = -f32(r.randint(1, 20))
                y = float(r.randint(-6, 6))
            if abs(y * math.log(abs(x))) > 80:
                y = 1.5
            return [x, y]
        if fn == "fmodf":
            x, y = f32(any_()), f32(any_())
            return [x, y if y else 3.0]
        if fn == "ldexpf":
            x = f32(r.uniform(-1, 1) * 10.0 ** r.randint(-3, 3)) or 1.0
            e = r.randint(-100, 100)
            if not 1e-37 < abs(x) * 2.0 ** e < 1e38:
                e = r.randint(-5, 5)
            return [x, e]
        if fn in ("fminf", "fmaxf", "copysignf", "copysign"):
            return [f32(any_()), f32(any_())]
        return [f32(any_())]

    def g_math(self):
        r = self.r
        fn = r.choice(["sinf", "cosf", "tanf", "asinf", "acosf", "atanf", "atan2f", "expf",
                       "logf", "log2f", "log10f", "powf", "sqrtf", "floorf", "ceilf", "truncf",
                       "roundf", "fabsf", "fabs", "fmodf", "frexpf", "ldexpf", "modff",
                       "fminf", "fmaxf", "copysignf", "copysign"])
        args = self.farg(fn)
        lits = [flit(a) if not isinstance(a, int) else str(a) for a in args]
        if fn in ("fabs", "copysign"):
            lits = [f"(double){x}" for x in lits]
        if fn == "frexpf":
            code = f'int e; float m = frexpf({lits[0]}, &e); printf("c@K %08x %d\\r\\n", fbits(m), e);'
        elif fn == "modff":
            code = f'float ip; float m = modff({lits[0]}, &ip); printf("c@K %08x %08x\\r\\n", fbits(m), fbits(ip));'
        elif fn in ("fabs", "copysign"):
            code = f'printf("c@K %08x\\r\\n", fbits((float){fn}({", ".join(lits)})));'
        else:
            code = f'printf("c@K %08x\\r\\n", fbits({fn}({", ".join(lits)})));'
        k = self.check(code, f"{fn}({', '.join(lits)})")
        self.math[k] = (fn, args)

    def case(self, n):
        """(the program for the board, the program for the host)."""
        gens = [(self.g_cmp, 14), (self.g_search, 12), (self.g_copy, 12), (self.g_strtok, 2),
                (self.g_strto, 12), (self.g_sort, 5), (self.g_arith, 5), (self.g_alloc, 2),
                (self.g_rand, 1), (self.g_jump, 2), (self.g_signal, 1), (self.g_ctype, 4), (self.g_printf, 18), (self.g_puts, 1),
                (self.g_math, 14)]
        fns = [g for g, _ in gens]
        w = [x for _, x in gens]
        while self.k < n:
            self.r.choices(fns, w)[0]()
        return self.program(self.lines), self.program(self.hlines)

    @staticmethod
    def program(lines):
        # Functions of 20 checks: one huge test_main would be the
        # compiler's test, not libsel's.
        out = [PRELUDE]
        chunks = [lines[i:i + 20] for i in range(0, len(lines), 20)]
        for i, ch in enumerate(chunks):
            out.append(f"static void part{i}(void)\n{{\n" + "\n".join(ch) + "\n}\n")
        out.append("int test_main(void)\n{\n" + "".join(f"   part{i}();\n" for i in range(len(chunks)))
                   + f"   return 0x{EXPECT:x};\n}}\n")
        return "\n".join(out)


def f32(x):
    return struct.unpack("f", struct.pack("f", x))[0]


def flit(x):
    if x == 0 and math.copysign(1, x) < 0:
        return "(-0.0f)"
    return f"{x!r}f" if "e" in repr(x) or "." in repr(x) else f"{x!r}.0f"


def bits_of(v):
    return struct.unpack("<I", struct.pack("<f", v))[0]


def of_bits(u):
    return struct.unpack("<f", struct.pack("<I", u))[0]


# Functions whose zero results may have either sign: what the standard
# defines is the value (modf's parts and copysign carry the argument's).
ZERO_EITHER = {"floorf", "ceilf", "truncf", "roundf", "fmodf", "ldexpf", "fminf", "fmaxf"}


def math_want(fn, args):
    """(exact float bits or None, reference value or None) for one call."""
    x = args[0]
    y = args[1] if len(args) > 1 else None
    exact = {"floorf": lambda: float(math.floor(x)) if x else x,
             "ceilf": lambda: float(math.ceil(x)) if x else x,
             "truncf": lambda: float(math.trunc(x)) if x else x,
             "roundf": lambda: math.copysign(float(math.floor(abs(x) + 0.5)), x),
             "fabsf": lambda: abs(x), "fabs": lambda: abs(x),
             "fmodf": lambda: math.fmod(x, y),
             "ldexpf": lambda: math.ldexp(x, y),
             "fminf": lambda: min(x, y), "fmaxf": lambda: max(x, y),
             "copysignf": lambda: math.copysign(x, y),
             "copysign": lambda: math.copysign(x, y)}
    if fn in exact:
        v = exact[fn]()
        if fn in ("floorf", "ceilf", "truncf") and v == 0:
            v = math.copysign(0.0, x)
        return [bits_of(f32(v))], None
    if fn == "frexpf":
        m, e = math.frexp(x)
        return [bits_of(f32(m)), e], None
    if fn == "modff":
        fp, ip = math.modf(x)
        return [bits_of(f32(fp)), bits_of(f32(ip))], None
    ref = {"sinf": math.sin, "cosf": math.cos, "tanf": math.tan, "asinf": math.asin,
           "acosf": math.acos, "atanf": math.atan, "expf": math.exp, "logf": math.log,
           "log2f": math.log2, "log10f": math.log10, "sqrtf": math.sqrt}
    if fn in ref:
        return None, ref[fn](x)
    if fn == "atan2f":
        return None, math.atan2(x, y)
    if fn == "powf":
        return None, math.pow(x, y)
    raise KeyError(fn)


def judge_math(fn, args, line):
    """Why a math check's line is wrong, or None."""
    f = line.split()
    exact, ref = math_want(fn, args)
    try:
        got = [int(f[1], 16)] + ([int(f[2], 16) if fn == "modff" else int(f[2])] if len(f) > 2 else [])
    except (ValueError, IndexError):
        return f"unreadable line {line!r}"
    if exact is not None:
        if fn in ("fminf", "fmaxf") and args[0] == args[1] == 0:
            # Either zero is the maximum of +0 and -0 (7.12.12.2).
            return None if of_bits(got[0]) == 0 else f"got {of_bits(got[0])!r}, want a zero"
        if fn in ZERO_EITHER and got[0] in (0, 0x80000000) and exact[0] in (0, 0x80000000):
            # A zero's sign is Annex F's, not the standard's.
            return None
        if got != exact:
            return (f"got {[hex(g) if i == 0 else g for i, g in enumerate(got)]}"
                    f" ({of_bits(got[0])!r}), want {[hex(e) for e in exact]} ({of_bits(exact[0])!r})")
        return None
    v = of_bits(got[0])
    want = f32(ref)
    tol = max(abs(want) * 4.0e-6, 4.0e-6)
    if not (abs(v - want) <= tol):
        return f"got {v!r} (0x{got[0]:08x}), want {want!r} within {tol:.3g}"
    return None


def tool(cmd, log, timeout=300):
    try:
        p = subprocess.run([str(x) for x in cmd], capture_output=True, text=True,
                           errors="replace", timeout=timeout)
    except subprocess.TimeoutExpired:
        log.append(f"{Path(str(cmd[0])).name}: timed out\n")
        return None
    log.append((p.stdout + p.stderr)[-3000:])
    return p.returncode


def host_lines(d, src):
    exe = d / "host.exe"
    (d / "hmain.c").write_text("#include <stdio.h>\nint test_main(void);\n"
                               "int main(void) { int r = test_main(); fflush(stdout);"
                               " printf(\"got %x\\n\", r); return 0; }\n")
    log = []
    if tool([*HOST_CC, "-o", exe, src, d / "hmain.c", "-lm"], log) != 0:
        return None, "".join(log)
    try:
        p = subprocess.run([str(exe)], capture_output=True, timeout=30)
    except subprocess.TimeoutExpired:
        return None, "host program timed out"
    text = p.stdout.decode("latin-1").replace("\r", "")
    if f"got {EXPECT:x}" not in text:
        return None, text[-1500:]
    return text, ""


def lines_by_check(text):
    out = {}
    for m in re.finditer(r"(?m)^c(\d+)([ \[].*)$", text):
        out.setdefault(int(m.group(1)), m.group(0))
    return out


def run_sim(dxe):
    try:
        p = subprocess.run([str(REL / "selsim"), "-max", "2000000000", str(dxe)],
                           capture_output=True, timeout=600)
        return p.stdout.decode("latin-1")
    except subprocess.TimeoutExpired:
        return ""


def one_case(seed, args, brd):
    if args.keep:
        d = Path(args.keep) / f"s{seed}"
        if d.exists():
            shutil.rmtree(d)
        d.mkdir(parents=True)
        return one_case_in(d, seed, args, brd)
    with tempfile.TemporaryDirectory(prefix="lsf", dir=args.tmp) as t:
        return one_case_in(Path(t), seed, args, brd)


def one_case_in(d, seed, args, brd):
    g = Gen(random.Random(seed))
    src, hsrc = d / "lsf.c", d / "host.c"
    text, htext = g.case(args.k)
    src.write_text(text)
    hsrc.write_text(htext)
    host, why = host_lines(d, hsrc)
    if host is None:
        return "HOSTFAIL", why
    want = lines_by_check(host)
    ldr, log = run.build_sel(src, EXPECT, d / "out")
    if ldr is None:
        return "BUILDFAIL", log[-2000:]
    if brd is None:
        raw = run_sim(d / "out" / "lsf.dxe")
        res = "sim" if re.search(r"got 5a ticks", raw) else ""
    else:
        res = ""
        for _ in range(2):
            got_line = list(brd.run([str(ldr)], None))
            res = got_line[0][1] if got_line else ""
            raw = brd.text
            if "status=" in res and "status=NOBOOT" not in res and "status=GARBLED" not in res:
                break
    got = lines_by_check(run.printed(raw))
    bad = []
    for k in range(g.k):
        line = got.get(k)
        if k in g.math:
            why = judge_math(*g.math[k], line) if line else "no line"
        else:
            why = None if line == want.get(k) else f"got {line!r}\n     want {want.get(k)!r}"
        if why:
            bad.append(f"  c{k}: {g.src[k]}\n     {why}")
    if bad:
        return "MISMATCH", f"{res}\n" + "\n".join(bad[:30])
    if not res or ("status=PASS" not in res and res != "sim"):
        return "BOARDFAIL", f"{res}\n{raw[-1500:]}"
    return "PASS", ""


def main(argv):
    ap = argparse.ArgumentParser(add_help=False)
    ap.add_argument("-s", type=int, default=None)
    ap.add_argument("-n", type=int, default=1)
    ap.add_argument("-k", type=int, default=120)
    ap.add_argument("--forever", action="store_true")
    ap.add_argument("--sim", action="store_true")
    ap.add_argument("-l", default=str(HERE / "build" / "libsel_fuzz.log"))
    ap.add_argument("--keep", default=None)
    ap.add_argument("--tmp", default=None)
    ap.add_argument("-v", action="store_true")
    ap.add_argument("-h", "--help", action="store_true")
    args = ap.parse_args(argv)
    if args.help:
        print(__doc__)
        return 0
    seed = args.s if args.s is not None else random.randrange(1 << 31)
    print(f"seed {seed}", flush=True)
    brd = None
    if not args.sim:
        import board
        brd = board.Board()
    if args.forever:
        Path(args.l).parent.mkdir(parents=True, exist_ok=True)
    i = fails = 0
    tally = {}
    try:
        while args.forever or i < args.n:
            verdict, why = one_case(seed + i, args, brd)
            tally[verdict] = tally.get(verdict, 0) + 1
            line = f"{time.strftime('%F %T')} seed={seed + i} {verdict}"
            if verdict != "PASS" or args.v:
                print(line, flush=True)
                if why:
                    print(why, flush=True)
            if args.forever:
                with open(args.l, "a") as f:
                    f.write(line + ("\n" + why if why and verdict != "PASS" else "") + "\n")
            fails += verdict != "PASS"
            i += 1
    finally:
        if brd:
            brd.close()
        print(" ".join(f"{k}={v}" for k, v in sorted(tally.items())), flush=True)
    return 1 if fails else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
