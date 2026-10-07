// SPDX-License-Identifier: GPL-3.0
// cctest_in_4aaf29af.c --- cctest case in_4aaf29af
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x28d39400 */
/* @exp_ticks 0x1d */
/* @sim_err 9.75 */


static long sv[3] = {58};
static int sd[6] = {[3] = 22, [1] = 8, [0] = 1, 18, [3] = 85};

int test_main(void)
{
   unsigned acc = 0u;
   long av[3] = {58};
   int ad[6] = {[3] = 22, [1] = 8, [0] = 1, 18, [3] = 85};
   int i;

   acc = acc * 31u + (unsigned)(sv[0]) + (unsigned)(av[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1]) + (unsigned)(av[1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2]) + (unsigned)(av[2]) * 3u;
   for (i = 0; i < 6; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
