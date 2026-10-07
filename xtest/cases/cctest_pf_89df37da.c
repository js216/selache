// SPDX-License-Identifier: GPL-3.0
// cctest_pf_89df37da.c --- cctest case pf_89df37da
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2c2ab834 */
/* @exp_ticks 0x20e4 */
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

   n = snprintf(buf, 4, "[% -hi]", -1128104310);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 8, "[%10.8lld]", -1391239552619082365LL);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%-1.6hhd]", 830919733);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%-12s]", "0123456789");
   acc = fold(acc, n, buf);
   n = snprintf(buf, 16, "[%c]", 'Z');
   acc = fold(acc, n, buf);
   n = snprintf(buf, 16, "[% +*.*lli]", 5, 0, 4235500086299816250LL);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 8, "[% 4.8ld]", -1557962543L);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 8, "[%0hhx]", 385367048u);
   acc = fold(acc, n, buf);
   return (int)(acc & 0x3FFFFFFFu);
}
