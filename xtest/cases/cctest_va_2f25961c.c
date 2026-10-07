// SPDX-License-Identifier: GPL-3.0
// cctest_va_2f25961c.c --- cctest case va_2f25961c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x201b2c49 */
/* @exp_ticks 0x86 */
/* @sim_err 9.11 */
#include <stdarg.h>

static unsigned drain(va_list ap)
{
   unsigned acc = 0u;

   {
      unsigned long long v = va_arg(ap, unsigned long long);
      acc = acc * 31u + (unsigned)((unsigned long long)v & 0xFFFFFFFFu);
      acc = acc * 31u + (unsigned)((unsigned long long)v >> 32);
   }
   {
      long long v = va_arg(ap, long long);
      acc = acc * 31u + (unsigned)((unsigned long long)v & 0xFFFFFFFFu);
      acc = acc * 31u + (unsigned)((unsigned long long)v >> 32);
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

static unsigned take(int f0, int f1, ...)
{
   unsigned acc = (unsigned)f0 + (unsigned)f1;
   va_list ap;
   va_list bp;

   va_start(ap, f1);
   va_copy(bp, ap);

   {
      unsigned long long v = va_arg(ap, unsigned long long);
      acc = acc * 31u + (unsigned)((unsigned long long)v & 0xFFFFFFFFu);
      acc = acc * 31u + (unsigned)((unsigned long long)v >> 32);
   }
   {
      long long v = va_arg(ap, long long);
      acc = acc * 31u + (unsigned)((unsigned long long)v & 0xFFFFFFFFu);
      acc = acc * 31u + (unsigned)((unsigned long long)v >> 32);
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
      acc = acc * 31u + take(87, -96, 6028572717070912224ULL, 2867359944866226411LL, 335677907L, (short)24073);
   return (int)(acc & 0x3FFFFFFFu);
}
