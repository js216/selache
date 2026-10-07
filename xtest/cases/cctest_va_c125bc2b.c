// SPDX-License-Identifier: GPL-3.0
// cctest_va_c125bc2b.c --- cctest case va_c125bc2b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3c474c8d */
/* @exp_ticks 0x90 */
/* @sim_err 10.06 */
#include <stdarg.h>

static unsigned drain(va_list ap)
{
   unsigned acc = 0u;

   {
      int v = va_arg(ap, int);
      acc = acc * 31u + (unsigned)(v);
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
      long v = va_arg(ap, long);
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
      long long v = va_arg(ap, long long);
      acc = acc * 31u + (unsigned)((unsigned long long)v & 0xFFFFFFFFu);
      acc = acc * 31u + (unsigned)((unsigned long long)v >> 32);
   }
   {
      int v = va_arg(ap, int);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      long v = va_arg(ap, long);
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
      acc = acc * 31u + take(44, 56, 54, -71, (short)6679, -2752621801537873279LL, 12984, 705595224L, 359346682L, (signed char)-116, -3009);
   return (int)(acc & 0x3FFFFFFFu);
}
