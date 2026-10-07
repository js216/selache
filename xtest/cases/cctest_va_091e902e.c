// SPDX-License-Identifier: GPL-3.0
// cctest_va_091e902e.c --- cctest case va_091e902e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x18ecd37c */
/* @exp_ticks 0x55 */
/* @sim_err 10.82 */
#include <stdarg.h>

static unsigned drain(va_list ap)
{
   unsigned acc = 0u;

   {
      unsigned long v = va_arg(ap, unsigned long);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      long v = va_arg(ap, long);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      int v = va_arg(ap, int);
      acc = acc * 31u + (unsigned)(v);
   }
   return acc;
}

static unsigned take(int f0, int f1, int f2, ...)
{
   unsigned acc = (unsigned)f0 + (unsigned)f1 + (unsigned)f2;
   va_list ap;
   va_list bp;

   va_start(ap, f2);
   va_copy(bp, ap);

   {
      unsigned long v = va_arg(ap, unsigned long);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      long v = va_arg(ap, long);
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
      acc = acc * 31u + take(4, 55, -95, 1019379338UL, -1741256202L, (short)27573);
   return (int)(acc & 0x3FFFFFFFu);
}
