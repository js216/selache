// SPDX-License-Identifier: GPL-3.0
// cctest_pf_253e7e10.c --- cctest case pf_253e7e10
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x20f62bef */
/* @exp_ticks 0x12d0 */
/* @sim_err 2623 */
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

   n = snprintf(buf, 16, "[%4hi]", 13197014);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%0x]", 1325448033u);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%-c]", '~');
   acc = fold(acc, n, buf);
   n = snprintf(buf, 8, "[% 0.1d]", -2074104258);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 4, "[% 012i]", -1799184395);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 8, "[%-+hi]", -1799336391);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%*hX]", 8, 4040034769u);
   acc = fold(acc, n, buf);
   return (int)(acc & 0x3FFFFFFFu);
}
