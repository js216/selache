// SPDX-License-Identifier: GPL-3.0
// cctest_in_543376d8.c --- cctest case in_543376d8
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x154505dc */
/* @exp_ticks 0x25 */
/* @sim_err 8.72 */


static signed char sv[2] = {67, 72};
static int sd[9] = {[3] = 22, [1] = 8, 32, [3] = 92};

int test_main(void)
{
   unsigned acc = 0u;
   signed char av[2] = {67, 72};
   int ad[9] = {[3] = 22, [1] = 8, 32, [3] = 92};
   int i;

   acc = acc * 31u + (unsigned)(sv[0]) + (unsigned)(av[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1]) + (unsigned)(av[1]) * 3u;
   for (i = 0; i < 9; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
