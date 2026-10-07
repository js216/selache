// SPDX-License-Identifier: GPL-3.0
// cctest_pf_28821765.c --- cctest case pf_28821765
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfae6c19 */
/* @exp_ticks 0x23db */
/* @sim_err 4692 */
#include <stdio.h>

static char buf[80];

static unsigned fold(unsigned acc, int n, const char *s)
{
   /* The return value first, then the bytes actually written.  Nothing
      defines what is past the terminator, so nothing past it is read. */
   acc = acc * 31u + (unsigned)n;
   while (*s) {
      acc = acc * 31u + (unsigned char)*s;
      s++;
   }
   return acc * 31u + 0xABu;
}

int test_main(void)
{
   unsigned acc = 0u;
   int n;

   n = snprintf(buf, 16, "[%c]", 'a');
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%-#lx]", 1446537747UL);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 8, "[%*hhX]", 4, 542269953u);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 16, "[%#02llx]", 2965512166772710628ULL);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 8, "[%-0*.*llo]", 2, 2, 1539828340955704092ULL);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%#12.10hX]", 88269941u);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 4, "[%0-0hhd]", -1289944187);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 8, "[%0.4hhd]", -661029555);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 4, "[% *.0ld]", -6, 731242652L);
   acc = fold(acc, n, buf);
   return (int)(acc & 0x3FFFFFFFu);
}
