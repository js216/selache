// SPDX-License-Identifier: GPL-3.0
// cctest_va_b8254a10.c --- cctest case va_b8254a10
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8341c08 */
/* @exp_ticks 0x95 */
/* @sim_err 7.87 */
#include <stdarg.h>

static unsigned drain(va_list ap)
{
   unsigned acc = 0u;

   {
      int v = va_arg(ap, int);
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
   {
      unsigned long long v = va_arg(ap, unsigned long long);
      acc = acc * 31u + (unsigned)((unsigned long long)v & 0xFFFFFFFFu);
      acc = acc * 31u + (unsigned)((unsigned long long)v >> 32);
   }
   {
      unsigned long long v = va_arg(ap, unsigned long long);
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
      int v = va_arg(ap, int);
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
   {
      unsigned long long v = va_arg(ap, unsigned long long);
      acc = acc * 31u + (unsigned)((unsigned long long)v & 0xFFFFFFFFu);
      acc = acc * 31u + (unsigned)((unsigned long long)v >> 32);
   }
   {
      unsigned long long v = va_arg(ap, unsigned long long);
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
      acc = acc * 31u + take(-68, -24, -19, 100, 83, (short)-20781, -543107046L, -26565, 6466844087144193945ULL, 15581701131572583875ULL);
   return (int)(acc & 0x3FFFFFFFu);
}
