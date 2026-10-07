// SPDX-License-Identifier: GPL-3.0
// cctest_in_6a9b21f9.c --- cctest case in_6a9b21f9
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x38ff0550 */
/* @exp_ticks 0x4b */
/* @sim_err 7.21 */
struct t0 {
   int m0;
   short m1;
   long long m2;
};

static struct t0 sv[2][2] = {66};
static int sd[10] = {[8] = 57, [4] = 29, [1] = 8, 32, [8] = 53};

int test_main(void)
{
   unsigned acc = 0u;
   struct t0 av[2][2] = {66};
   int ad[10] = {[8] = 57, [4] = 29, [1] = 8, 32, [8] = 53};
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
   for (i = 0; i < 10; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
