// SPDX-License-Identifier: GPL-3.0
// cctest_va_after_wide_named.c --- variadic arguments after a struct or long long
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4324 */
/* @exp_ticks 0x4f */
/* @sim_err 12 */

/* A variadic function's named struct or long long parameter takes a word
   per slot: the named parameters after it and the first variadic
   argument are where the caller put them. */

#include <stdarg.h>

struct two { long x, y; };
struct big { int i[18]; };

static int after_ll(int i, long long j, ...)
{
   va_list ap;
   int r;
   va_start(ap, j);
   r = va_arg(ap, int);
   va_end(ap);
   return r + (int)(j >> 32) + i;
}

static int after_struct(int a, struct two s, int g, ...)
{
   va_list ap;
   int h;
   va_start(ap, g);
   h = va_arg(ap, int);
   va_end(ap);
   return h + a + (int)s.y + g;
}

static int named_after_big(struct big pa, int pb, ...)
{
   return pb + pa.i[17];
}

struct big gb;

int test_main(void)
{
   struct two t = { 7, 0x10 };
   gb.i[17] = 0x200;
   /* 3 + 1 + 0, 2 + 0 + 0x10 + 0x20, 0x34 + 0x200 - 0x230 */
   return after_ll(0, 1LL << 32 | 5, 3, 4) << 12
        | after_struct(0, t, 0x20, 2) << 4
        | (named_after_big(gb, 0x34) - 0x230);
}
