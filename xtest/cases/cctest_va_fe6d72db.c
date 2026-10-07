// SPDX-License-Identifier: GPL-3.0
// cctest_va_fe6d72db.c --- cctest case va_fe6d72db
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd23d9c8 */
/* @exp_ticks 0x5c */
/* @sim_err 11.88 */
#include <stdarg.h>

static unsigned drain(va_list ap)
{
   unsigned acc = 0u;

   {
      long v = va_arg(ap, long);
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
   {
      int v = va_arg(ap, int);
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
      long v = va_arg(ap, long);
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
      acc = acc * 31u + take(-8, 296476930L, 1586788734UL, -1375957063L, (short)11675);
   return (int)(acc & 0x3FFFFFFFu);
}
