// SPDX-License-Identifier: GPL-3.0
// cctest_in_05b8910b.c --- cctest case in_05b8910b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdede748 */
/* @exp_ticks 0x2d */
/* @sim_err 11.12 */


static short sv[2] = {50};
static int sd[12] = {[7] = 50, [3] = 22, [1] = 8, 44, [7] = 82};

int test_main(void)
{
   unsigned acc = 0u;
   short av[2] = {50};
   int ad[12] = {[7] = 50, [3] = 22, [1] = 8, 44, [7] = 82};
   int i;

   acc = acc * 31u + (unsigned)(sv[0]) + (unsigned)(av[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1]) + (unsigned)(av[1]) * 3u;
   for (i = 0; i < 12; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
