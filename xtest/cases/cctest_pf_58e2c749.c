// SPDX-License-Identifier: GPL-3.0
// cctest_pf_58e2c749.c --- cctest case pf_58e2c749
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2cc11d6c */
/* @exp_ticks 0x12fd */
/* @sim_err 2613 */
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

   n = snprintf(buf, 64, "[%-.10s]", "a");
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%-2c]", '~');
   acc = fold(acc, n, buf);
   n = snprintf(buf, 4, "[%0*hhx]", 12, 1962246957u);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%*.4hx]", 2, 1024223429u);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%0hhi]", -649590518);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 16, "[%0-.8lo]", 1831192722UL);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 4, "[%-05.*hhu]", 9, 3597505090u);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 4, "[%0-4x]", 3448162429u);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 16, "[%*.*hX]", 5, 5, 1014800900u);
   acc = fold(acc, n, buf);
   return (int)(acc & 0x3FFFFFFFu);
}
