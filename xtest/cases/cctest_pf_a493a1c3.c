// SPDX-License-Identifier: GPL-3.0
// cctest_pf_a493a1c3.c --- cctest case pf_a493a1c3
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x14485376 */
/* @exp_ticks 0x897 */
/* @sim_err 1190 */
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

   n = snprintf(buf, 8, "[%0#7.6hho]", 438640663u);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 16, "[%#-2hhX]", 262874405u);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%-0hx]", 631422038u);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%10ho]", 3226250334u);
   acc = fold(acc, n, buf);
   return (int)(acc & 0x3FFFFFFFu);
}
