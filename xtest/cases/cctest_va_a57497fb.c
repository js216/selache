// SPDX-License-Identifier: GPL-3.0
// cctest_va_a57497fb.c --- cctest case va_a57497fb
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x234867d4 */
/* @exp_ticks 0x7d */
/* @sim_err 8.08 */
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
      unsigned long v = va_arg(ap, unsigned long);
      acc = acc * 31u + (unsigned)(v);
   }
   {
      unsigned long long v = va_arg(ap, unsigned long long);
      acc = acc * 31u + (unsigned)((unsigned long long)v & 0xFFFFFFFFu);
      acc = acc * 31u + (unsigned)((unsigned long long)v >> 32);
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
      unsigned long long v = va_arg(ap, unsigned long long);
      acc = acc * 31u + (unsigned)((unsigned long long)v & 0xFFFFFFFFu);
      acc = acc * 31u + (unsigned)((unsigned long long)v >> 32);
   }
   {
      unsigned long v = va_arg(ap, unsigned long);
      acc = acc * 31u + (unsigned)(v);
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
      acc = acc * 31u + take(20, 10179241184470063651ULL, 1758102596UL, 8983148002900964468ULL);
   return (int)(acc & 0x3FFFFFFFu);
}
