// SPDX-License-Identifier: GPL-3.0
// cctest_pf_49731409.c --- cctest case pf_49731409
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x29575f8c */
/* @exp_ticks 0x1851 */
/* @sim_err 3187 */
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

   n = snprintf(buf, 64, "[%011hhi]", -217549760);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 8, "[%-s]", "0123456789");
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%.3hi]", 396593381);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%-2hhi]", 1608838932);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%+*d]", -10, 1125201273);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 4, "[%0+hhd]", -374494085);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 4, "[%0-*.*llu]", -7, 10, 13274322541013758638ULL);
   acc = fold(acc, n, buf);
   return (int)(acc & 0x3FFFFFFFu);
}
