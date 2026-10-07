// SPDX-License-Identifier: GPL-3.0
// cctest_in_321f220f.c --- cctest case in_321f220f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2b551d24 */
/* @exp_ticks 0x21 */
/* @sim_err 9.59 */


static long sv[3] = {87, 33, 51};
static int sd[10] = {[5] = 36, [4] = 29, 49, [5] = 61};

int test_main(void)
{
   unsigned acc = 0u;
   long av[3] = {87, 33, 51};
   int ad[10] = {[5] = 36, [4] = 29, 49, [5] = 61};
   int i;

   acc = acc * 31u + (unsigned)(sv[0]) + (unsigned)(av[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1]) + (unsigned)(av[1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2]) + (unsigned)(av[2]) * 3u;
   for (i = 0; i < 10; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
