// SPDX-License-Identifier: GPL-3.0
// cctest_pf_879eb57c.c --- cctest case pf_879eb57c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3e987b5e */
/* @exp_ticks 0x1bd5 */
/* @sim_err 3705 */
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

   n = snprintf(buf, 64, "[%*c]", -10, 'Z');
   acc = fold(acc, n, buf);
   n = snprintf(buf, 4, "[%hX]", 2750584938u);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 8, "[%-3c]", '~');
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%*hhi]", -2, -1951905371);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 64, "[%*c]", 0, '0');
   acc = fold(acc, n, buf);
   n = snprintf(buf, 8, "[%13hho]", 2730513359u);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 16, "[%#0*lx]", 6, 3751382366UL);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 16, "[%-11.*hX]", -2, 1201563358u);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 4, "[%0lu]", 1782368349UL);
   acc = fold(acc, n, buf);
   n = snprintf(buf, 4, "[%*.3llX]", 7, 14487998307922059339ULL);
   acc = fold(acc, n, buf);
   return (int)(acc & 0x3FFFFFFFu);
}
