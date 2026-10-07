// SPDX-License-Identifier: GPL-3.0
// cctest_in_5f72c2cc.c --- cctest case in_5f72c2cc
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1613bfe0 */
/* @exp_ticks 0x1d */
/* @sim_err 9.75 */


static unsigned int sv[3] = {37, 78, 10};
static int sd[6] = {[5] = 36, [3] = 22, [2] = 15, 6, [5] = 64};

int test_main(void)
{
   unsigned acc = 0u;
   unsigned int av[3] = {37, 78, 10};
   int ad[6] = {[5] = 36, [3] = 22, [2] = 15, 6, [5] = 64};
   int i;

   acc = acc * 31u + (unsigned)(sv[0]) + (unsigned)(av[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1]) + (unsigned)(av[1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2]) + (unsigned)(av[2]) * 3u;
   for (i = 0; i < 6; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
