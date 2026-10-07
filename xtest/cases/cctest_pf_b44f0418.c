// SPDX-License-Identifier: GPL-3.0
// cctest_pf_b44f0418.c --- cctest case pf_b44f0418
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x207457d9 */
/* @exp_ticks 0x1663 */
/* @sim_err 6.27 */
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

   n = snprintf(buf, 64, "[% +5.*lli]", 5, 3120454978085129955LL);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 16, "[%-.6s]", "0123456789");
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[% +5d]", 1724442715);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%10c]", '9');
   acc = fold(acc, n, buf);
   n = snprintf(buf, 8, "[%.8s]", "hello");
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%.*x]", 0, 1148018417u);
   acc = fold(acc, n, buf);
   return (int)(acc & 0x3FFFFFFFu);
}
