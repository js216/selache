// SPDX-License-Identifier: GPL-3.0
// cctest_in_fa897654.c --- cctest case in_fa897654
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe7bcbec */
/* @exp_ticks 0x2e */
/* @sim_err 9.18 */


static long sv[3][2][2] = {90, 77, 35, 81, 27, 38, 1, 78, 7, 84, 16, 28};
static int sd[10] = {[9] = 64, [0] = 1, 19, [9] = 55};

int test_main(void)
{
   unsigned acc = 0u;
   long av[3][2][2] = {90, 77, 35, 81, 27, 38, 1, 78, 7, 84, 16, 28};
   int ad[10] = {[9] = 64, [0] = 1, 19, [9] = 55};
   int i;

   acc = acc * 31u + (unsigned)(sv[0][0][0]) + (unsigned)(av[0][0][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][0][1]) + (unsigned)(av[0][0][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][1][0]) + (unsigned)(av[0][1][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][1][1]) + (unsigned)(av[0][1][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][0][0]) + (unsigned)(av[1][0][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][0][1]) + (unsigned)(av[1][0][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][1][0]) + (unsigned)(av[1][1][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][1][1]) + (unsigned)(av[1][1][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2][0][0]) + (unsigned)(av[2][0][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2][0][1]) + (unsigned)(av[2][0][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2][1][0]) + (unsigned)(av[2][1][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2][1][1]) + (unsigned)(av[2][1][1]) * 3u;
   for (i = 0; i < 10; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
