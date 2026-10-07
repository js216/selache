// SPDX-License-Identifier: GPL-3.0
// cctest_in_3e28b492.c --- cctest case in_3e28b492
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf55e9e8 */
/* @exp_ticks 0x21 */
/* @sim_err 9.59 */


static unsigned int sv[3] = {87, 23, 84};
static int sd[10] = {[6] = 43, [2] = 15, 30, [6] = 73};

int test_main(void)
{
   unsigned acc = 0u;
   unsigned int av[3] = {87, 23, 84};
   int ad[10] = {[6] = 43, [2] = 15, 30, [6] = 73};
   int i;

   acc = acc * 31u + (unsigned)(sv[0]) + (unsigned)(av[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1]) + (unsigned)(av[1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2]) + (unsigned)(av[2]) * 3u;
   for (i = 0; i < 10; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
