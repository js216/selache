// SPDX-License-Identifier: GPL-3.0
// cctest_pf_35b9c0df.c --- cctest case pf_35b9c0df
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x160958f1 */
/* @exp_ticks 0x95d */
/* @sim_err 6.51 */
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

   n = snprintf(buf, 64, "[%-*.3s]", 3, "abcdefghijklmnopqrstuvwxyz");
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%-1c]", '~');
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%-c]", '~');
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%0-.8hhX]", 2049937342u);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 4, "[%.10hi]", 375791230);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 16, "[%6hi]", -1585982037);
   acc = fold(acc, n, buf);
   return (int)(acc & 0x3FFFFFFFu);
}
