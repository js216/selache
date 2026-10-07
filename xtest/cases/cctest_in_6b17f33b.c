// SPDX-License-Identifier: GPL-3.0
// cctest_in_6b17f33b.c --- cctest case in_6b17f33b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3e6303bc */
/* @exp_ticks 0x54 */
/* @sim_err 6.81 */
struct t0 {
   unsigned long long m0[3];
   unsigned int m1[3];
   signed char m2[3];
   short m3[3];
};

static struct t0 sv = {74, 33, 33, 1, 23, 82, 3, 79, 47, 80, 68, 18};
static int sd[6] = {[4] = 29, [3] = 22, [1] = 8, 4, [4] = 88};

int test_main(void)
{
   unsigned acc = 0u;
   struct t0 av = {74, 33, 33, 1, 23, 82, 3, 79, 47, 80, 68, 18};
   int ad[6] = {[4] = 29, [3] = 22, [1] = 8, 4, [4] = 88};
   int i;

   acc = acc * 31u + (unsigned)(sv.m0[0]) + (unsigned)(av.m0[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m0[1]) + (unsigned)(av.m0[1]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m0[2]) + (unsigned)(av.m0[2]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1[0]) + (unsigned)(av.m1[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1[1]) + (unsigned)(av.m1[1]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1[2]) + (unsigned)(av.m1[2]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m2[0]) + (unsigned)(av.m2[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m2[1]) + (unsigned)(av.m2[1]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m2[2]) + (unsigned)(av.m2[2]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m3[0]) + (unsigned)(av.m3[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m3[1]) + (unsigned)(av.m3[1]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m3[2]) + (unsigned)(av.m3[2]) * 3u;
   for (i = 0; i < 6; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
