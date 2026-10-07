// SPDX-License-Identifier: GPL-3.0
// cctest_va_32249bb5.c --- cctest case va_32249bb5
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfbb4d9e */
/* @exp_ticks 0x5a */
/* @sim_err 9.44 */
#include <stdarg.h>

static unsigned drain(va_list ap)
{
   unsigned acc = 0u;

   {
      long long v = va_arg(ap, long long);
      acc = acc * 31u + (unsigned)((unsigned long long)v & 0xFFFFFFFFu);
      acc = acc * 31u + (unsigned)((unsigned long long)v >> 32);
   }
   return acc;
}

static unsigned take(int f0, int f1, int f2, int f3, int f4, ...)
{
   unsigned acc = (unsigned)f0 + (unsigned)f1 + (unsigned)f2 + (unsigned)f3 + (unsigned)f4;
   va_list ap;
   va_list bp;

   va_start(ap, f4);
   va_copy(bp, ap);

   {
      long long v = va_arg(ap, long long);
      acc = acc * 31u + (unsigned)((unsigned long long)v & 0xFFFFFFFFu);
      acc = acc * 31u + (unsigned)((unsigned long long)v >> 32);
   }

   /* The copy walks the same list from the start; it must agree. */
   acc = acc * 31u + drain(bp);
   va_end(bp);
   va_end(ap);
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   for (i = 0; i < 3; i++)
      acc = acc * 31u + take(17, 36, 54, -67, 58, -2689681266784164645LL);
   return (int)(acc & 0x3FFFFFFFu);
}
