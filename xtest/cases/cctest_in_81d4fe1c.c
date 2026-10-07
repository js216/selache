// SPDX-License-Identifier: GPL-3.0
// cctest_in_81d4fe1c.c --- cctest case in_81d4fe1c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x25f3cf6c */
/* @exp_ticks 0x23 */
/* @sim_err 8.15 */


static unsigned int sv[3][2] = {23, 1};
static int sd[6] = {[5] = 36, [4] = 29, [3] = 22, [0] = 1, 35, [5] = 54};

int test_main(void)
{
   unsigned acc = 0u;
   unsigned int av[3][2] = {23, 1};
   int ad[6] = {[5] = 36, [4] = 29, [3] = 22, [0] = 1, 35, [5] = 54};
   int i;

   acc = acc * 31u + (unsigned)(sv[0][0]) + (unsigned)(av[0][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][1]) + (unsigned)(av[0][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][0]) + (unsigned)(av[1][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][1]) + (unsigned)(av[1][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2][0]) + (unsigned)(av[2][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2][1]) + (unsigned)(av[2][1]) * 3u;
   for (i = 0; i < 6; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
