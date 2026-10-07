// SPDX-License-Identifier: GPL-3.0
// cctest_in_d92d22df.c --- cctest case in_d92d22df
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x143e03a8 */
/* @exp_ticks 0x29 */
/* @sim_err 9.70 */


static unsigned long long sv[2] = {5, 37};
static int sd[12] = {[11] = 78, [10] = 71, [7] = 50, 22, [11] = 53};

int test_main(void)
{
   unsigned acc = 0u;
   unsigned long long av[2] = {5, 37};
   int ad[12] = {[11] = 78, [10] = 71, [7] = 50, 22, [11] = 53};
   int i;

   acc = acc * 31u + (unsigned)(sv[0]) + (unsigned)(av[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1]) + (unsigned)(av[1]) * 3u;
   for (i = 0; i < 12; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
