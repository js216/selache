// SPDX-License-Identifier: GPL-3.0
// cctest_in_95d01b8f.c --- cctest case in_95d01b8f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb303520 */
/* @exp_ticks 0x75 */
/* @sim_err 6.53 */


static short sv[2][2][3] = {74, 9, 25, 39, 12, 77, 21, 44, 16, 61, 47, 53};
static int sd[12] = {[11] = 78, [10] = 71, 33, [11] = 55};

int test_main(void)
{
   unsigned acc = 0u;
   short av[2][2][3] = {74, 9, 25, 39, 12, 77, 21, 44, 16, 61, 47, 53};
   int ad[12] = {[11] = 78, [10] = 71, 33, [11] = 55};
   int i;

   acc = acc * 31u + (unsigned)(sv[0][0][0]) + (unsigned)(av[0][0][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][0][1]) + (unsigned)(av[0][0][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][0][2]) + (unsigned)(av[0][0][2]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][1][0]) + (unsigned)(av[0][1][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][1][1]) + (unsigned)(av[0][1][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][1][2]) + (unsigned)(av[0][1][2]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][0][0]) + (unsigned)(av[1][0][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][0][1]) + (unsigned)(av[1][0][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][0][2]) + (unsigned)(av[1][0][2]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][1][0]) + (unsigned)(av[1][1][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][1][1]) + (unsigned)(av[1][1][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][1][2]) + (unsigned)(av[1][1][2]) * 3u;
   for (i = 0; i < 12; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
