// SPDX-License-Identifier: GPL-3.0
// cctest_pf_14c37ed5.c --- cctest case pf_14c37ed5
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3182101c */
/* @exp_ticks 0x1170 */
/* @sim_err 6.24 */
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

   n = snprintf(buf, 64, "[%*s]", 1, "hello");
   acc = fold(acc, n, buf);
   n = snprintf(buf, 8, "[%-s]", "0123456789");
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[% -*i]", -9, 1012113405);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 4, "[%2lld]", 1328618156141547685LL);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 8, "[%c]", '0');
   acc = fold(acc, n, buf);
   return (int)(acc & 0x3FFFFFFFu);
}
