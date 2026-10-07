// SPDX-License-Identifier: GPL-3.0
// cctest_in_b141e0c1.c --- cctest case in_b141e0c1
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xed7264 */
/* @exp_ticks 0x4c */
/* @sim_err 7.00 */
struct t0 {
   signed char m0;
   unsigned int m1;
   unsigned short m2;
};

static struct t0 sv[2][2] = {53, 71, 18, 85, 82, 37, 10, 12, 59, 44, 30, 36};
static int sd[12] = {[10] = 71, [4] = 29, 24, [10] = 67};

int test_main(void)
{
   unsigned acc = 0u;
   struct t0 av[2][2] = {53, 71, 18, 85, 82, 37, 10, 12, 59, 44, 30, 36};
   int ad[12] = {[10] = 71, [4] = 29, 24, [10] = 67};
   int i;

   acc = acc * 31u + (unsigned)(sv[0][0].m0) + (unsigned)(av[0][0].m0) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][0].m1) + (unsigned)(av[0][0].m1) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][0].m2) + (unsigned)(av[0][0].m2) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][1].m0) + (unsigned)(av[0][1].m0) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][1].m1) + (unsigned)(av[0][1].m1) * 3u;
   acc = acc * 31u + (unsigned)(sv[0][1].m2) + (unsigned)(av[0][1].m2) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][0].m0) + (unsigned)(av[1][0].m0) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][0].m1) + (unsigned)(av[1][0].m1) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][0].m2) + (unsigned)(av[1][0].m2) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][1].m0) + (unsigned)(av[1][1].m0) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][1].m1) + (unsigned)(av[1][1].m1) * 3u;
   acc = acc * 31u + (unsigned)(sv[1][1].m2) + (unsigned)(av[1][1].m2) * 3u;
   for (i = 0; i < 12; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
