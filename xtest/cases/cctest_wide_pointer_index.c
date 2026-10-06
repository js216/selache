// SPDX-License-Identifier: GPL-3.0
// cctest_wide_pointer_index.c --- a 64-bit offset added to a pointer
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x24d5f5e */
/* @exp_ticks 0x14c */
/* @sim_err 5.48 */

/* `p + n` is a pointer, which is one word on this target however wide
   `n` is.  The 64-bit binary path claimed the expression whenever
   either operand was 64-bit and returned before the pointer scaling
   further down ever ran, so `ai + idx` with a `long long` idx became a
   64-bit add of the address and the raw index, with no scaling by the
   element size at all.  `ai[idx]` was unaffected: a subscript takes its
   own route to the same scaling. */

static unsigned acc;
static void f_(long long v)
{
   acc = acc * 31u + (unsigned)((unsigned long long)v & 0xFFFFFFFFu);
   acc = acc * 31u + (unsigned)((unsigned long long)v >> 32);
}

static int ai[20];
static long long al[20];
static short as[20];
static char ac[20];
static volatile long long idx = 7LL;
static volatile long long idx2 = 2LL;
static volatile unsigned long long uidx = 3ULL;

int test_main(void)
{
   int i;

   acc = 0u;
   for (i = 0; i < 20; i++) {
      ai[i] = i * 3;
      al[i] = (long long)i * 5;
      as[i] = (short)(i * 7);
      ac[i] = (char)(i * 2);
   }

   f_(*(ai + idx));
   f_(*(al + idx));
   f_(*(as + idx));
   f_(*(ac + idx));
   f_(*(ai + uidx));
   f_(*(idx + ai));
   f_(ai[idx]);
   f_(*(ai + idx - idx2));
   { int *p = ai + idx; f_(*p); f_(p - ai); }
   { long long *p = al; p += idx; f_(*p); }
   { short *p = as + 10; p -= idx; f_(*p); }
   { char *p = ac + idx; f_(p - ac); f_(*p); }
   return (int)(acc & 0x3FFFFFFFu);
}
