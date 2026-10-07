// SPDX-License-Identifier: GPL-3.0
// cctest_va_cb32e035.c --- cctest case va_cb32e035
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2590abdf */
/* @exp_ticks 0xb5 */
/* @sim_err 8.19 */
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
      long long v = va_arg(ap, long long);
      acc = acc * 31u + (unsigned)((unsigned long long)v & 0xFFFFFFFFu);
      acc = acc * 31u + (unsigned)((unsigned long long)v >> 32);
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
      acc = acc * 31u + take(92, 33, -3, 37, 8065744779812017384ULL, -1125019105493744591LL, (signed char)93, 2074064593UL, 3401303125u, -3640223732179386657LL);
   return (int)(acc & 0x3FFFFFFFu);
}
