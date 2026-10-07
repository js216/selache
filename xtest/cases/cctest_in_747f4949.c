// SPDX-License-Identifier: GPL-3.0
// cctest_in_747f4949.c --- cctest case in_747f4949
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1d14ce5c */
/* @exp_ticks 0x76 */
/* @sim_err 6.40 */


static signed char sv[3][3][3] = {6, 21, 29, 60, 1, 13, 43, 32, 51, 34, 78, 44, 11, 63, 16, 82, 33, 19, 10, 11, 16, 62, 66, 63, 31, 36, 35};
static int sd[6] = {[5] = 36, [4] = 29, [2] = 15, [1] = 8, 36, [5] = 98};

int test_main(void)
{
   unsigned acc = 0u;
   signed char av[3][3][3] = {6, 21, 29, 60, 1, 13, 43, 32, 51, 34, 78, 44, 11, 63, 16, 82, 33, 19, 10, 11, 16, 62, 66, 63, 31, 36, 35};
   int ad[6] = {[5] = 36, [4] = 29, [2] = 15, [1] = 8, 36, [5] = 98};
   int i;

   acc = acc * 31u + (unsigned)(sv[0][0][0]) + (unsigned)(av[0][0][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][0][1]) + (unsigned)(av[0][0][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][0][2]) + (unsigned)(av[0][0][2]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][1][0]) + (unsigned)(av[0][1][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][1][1]) + (unsigned)(av[0][1][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][1][2]) + (unsigned)(av[0][1][2]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][2][0]) + (unsigned)(av[0][2][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][2][1]) + (unsigned)(av[0][2][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][2][2]) + (unsigned)(av[0][2][2]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][0][0]) + (unsigned)(av[1][0][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][0][1]) + (unsigned)(av[1][0][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][0][2]) + (unsigned)(av[1][0][2]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][1][0]) + (unsigned)(av[1][1][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][1][1]) + (unsigned)(av[1][1][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][1][2]) + (unsigned)(av[1][1][2]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][2][0]) + (unsigned)(av[1][2][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][2][1]) + (unsigned)(av[1][2][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][2][2]) + (unsigned)(av[1][2][2]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2][0][0]) + (unsigned)(av[2][0][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2][0][1]) + (unsigned)(av[2][0][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2][0][2]) + (unsigned)(av[2][0][2]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2][1][0]) + (unsigned)(av[2][1][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2][1][1]) + (unsigned)(av[2][1][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2][1][2]) + (unsigned)(av[2][1][2]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2][2][0]) + (unsigned)(av[2][2][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2][2][1]) + (unsigned)(av[2][2][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[2][2][2]) + (unsigned)(av[2][2][2]) * 3u;
   for (i = 0; i < 6; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
