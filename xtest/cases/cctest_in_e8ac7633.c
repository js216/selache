// SPDX-License-Identifier: GPL-3.0
// cctest_in_e8ac7633.c --- cctest case in_e8ac7633
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x178e8fa0 */
/* @exp_ticks 0x5c */
/* @sim_err 6.80 */
struct t0 {
   signed char m0[3];
   long long m1[2];
   unsigned char m2[2];
};

static struct t0 sv[2] = {46, 38, 24, 20, 62, 32, 11, 25, 90, 6, 29, 68, 49, 3};
static int sd[12] = {[11] = 78, [7] = 50, [5] = 36, 9, [11] = 82};

int test_main(void)
{
   unsigned acc = 0u;
   struct t0 av[2] = {46, 38, 24, 20, 62, 32, 11, 25, 90, 6, 29, 68, 49, 3};
   int ad[12] = {[11] = 78, [7] = 50, [5] = 36, 9, [11] = 82};
   int i;

   acc = acc * 31u + (unsigned)(sv[0].m0[0]) + (unsigned)(av[0].m0[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0].m0[1]) + (unsigned)(av[0].m0[1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0].m0[2]) + (unsigned)(av[0].m0[2]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0].m1[0]) + (unsigned)(av[0].m1[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0].m1[1]) + (unsigned)(av[0].m1[1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0].m2[0]) + (unsigned)(av[0].m2[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[0].m2[1]) + (unsigned)(av[0].m2[1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1].m0[0]) + (unsigned)(av[1].m0[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1].m0[1]) + (unsigned)(av[1].m0[1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1].m0[2]) + (unsigned)(av[1].m0[2]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1].m1[0]) + (unsigned)(av[1].m1[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1].m1[1]) + (unsigned)(av[1].m1[1]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1].m2[0]) + (unsigned)(av[1].m2[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1].m2[1]) + (unsigned)(av[1].m2[1]) * 3u;
   for (i = 0; i < 12; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
