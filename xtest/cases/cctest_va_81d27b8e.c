// SPDX-License-Identifier: GPL-3.0
// cctest_va_81d27b8e.c --- cctest case va_81d27b8e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3b97420f */
/* @exp_ticks 0x76 */
/* @sim_err 12.34 */
#include <stdarg.h>

static unsigned drain(va_list ap)
{
   unsigned acc = 0u;

   {
      int v = va_arg(ap, int);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      unsigned long v = va_arg(ap, unsigned long);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      unsigned int v = va_arg(ap, unsigned int);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      int v = va_arg(ap, int);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      int v = va_arg(ap, int);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      unsigned long v = va_arg(ap, unsigned long);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      long v = va_arg(ap, long);
      acc = acc * 31u + (unsigned)(v);
   }
   return acc;
}

static unsigned take(int f0, ...)
{
   unsigned acc = (unsigned)f0;
   va_list ap;
   va_list bp;

   va_start(ap, f0);
   va_copy(bp, ap);

   {
      int v = va_arg(ap, int);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      unsigned long v = va_arg(ap, unsigned long);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      unsigned int v = va_arg(ap, unsigned int);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      int v = va_arg(ap, int);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      int v = va_arg(ap, int);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      unsigned long v = va_arg(ap, unsigned long);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      long v = va_arg(ap, long);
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
      acc = acc * 31u + take(-49, (short)961, 3826484374UL, 1910554493u, (signed char)-111, (signed char)-2, 3734904306UL, 1366611286L);
   return (int)(acc & 0x3FFFFFFFu);
}
