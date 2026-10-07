// SPDX-License-Identifier: GPL-3.0
// cctest_pf_e791d4ad.c --- cctest case pf_e791d4ad
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe4f12b3 */
/* @exp_ticks 0x1375 */
/* @sim_err 2590 */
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

   n = snprintf(buf, 8, "[%+9i]", 1996337874);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 4, "[%-*.8s]", 2, "");
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%0hhd]", 1139291400);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%-#3lo]", 2386460890UL);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%11hhu]", 1820986355u);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%-8s]", "abcdefghijklmnopqrstuvwxyz");
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%-3hhX]", 2541669968u);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%0*hhi]", 0, 1597247546);
   acc = fold(acc, n, buf);
   return (int)(acc & 0x3FFFFFFFu);
}
