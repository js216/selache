// SPDX-License-Identifier: GPL-3.0
// cctest_pf_5e94797e.c --- cctest case pf_5e94797e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x130e5f79 */
/* @exp_ticks 0x150c */
/* @sim_err 6.31 */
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

   n = snprintf(buf, 64, "[%s]", "hello");
   acc = fold(acc, n, buf);
   n = snprintf(buf, 16, "[%*s]", 11, "hello");
   acc = fold(acc, n, buf);
   n = snprintf(buf, 16, "[%0*.8hi]", 11, -1988259242);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%hd]", -1605986349);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%-*hi]", 4, -1030890641);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 16, "[%- lld]", 525381320109026983LL);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%-c]", ' ');
   acc = fold(acc, n, buf);
   return (int)(acc & 0x3FFFFFFFu);
}
