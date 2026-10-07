// SPDX-License-Identifier: GPL-3.0
// cctest_in_cae96308.c --- cctest case in_cae96308
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3de21f60 */
/* @exp_ticks 0x37 */
/* @sim_err 9.01 */


static signed char sv[2][3] = {49, 24, 12, 44, 83, 72};
static int sd[10] = {[9] = 64, [5] = 36, [4] = 29, 12, [9] = 77};

int test_main(void)
{
   unsigned acc = 0u;
   signed char av[2][3] = {49, 24, 12, 44, 83, 72};
   int ad[10] = {[9] = 64, [5] = 36, [4] = 29, 12, [9] = 77};
   int i;

   acc = acc * 31u + (unsigned)(sv[0][0]) + (unsigned)(av[0][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][1]) + (unsigned)(av[0][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][2]) + (unsigned)(av[0][2]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][0]) + (unsigned)(av[1][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][1]) + (unsigned)(av[1][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][2]) + (unsigned)(av[1][2]) * 3u;
   for (i = 0; i < 10; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
