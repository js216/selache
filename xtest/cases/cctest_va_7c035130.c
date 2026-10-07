// SPDX-License-Identifier: GPL-3.0
// cctest_va_7c035130.c --- cctest case va_7c035130
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2c119256 */
/* @exp_ticks 0x4d */
/* @sim_err 10.54 */
#include <stdarg.h>

static unsigned drain(va_list ap)
{
   unsigned acc = 0u;

   {
      int v = va_arg(ap, int);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      int v = va_arg(ap, int);
      acc = acc * 31u + (unsigned)(v);
   }
   return acc;
}

static unsigned take(int f0, int f1, int f2, int f3, ...)
{
   unsigned acc = (unsigned)f0 + (unsigned)f1 + (unsigned)f2 + (unsigned)f3;
   va_list ap;
   va_list bp;

   va_start(ap, f3);
   va_copy(bp, ap);

   {
      int v = va_arg(ap, int);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      int v = va_arg(ap, int);
      acc = acc * 31u + (unsigned)(v);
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
      acc = acc * 31u + take(13, -70, -40, 75, -4042, (signed char)96);
   return (int)(acc & 0x3FFFFFFFu);
}
