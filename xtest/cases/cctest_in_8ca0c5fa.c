// SPDX-License-Identifier: GPL-3.0
// cctest_in_8ca0c5fa.c --- cctest case in_8ca0c5fa
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x30870cf4 */
/* @exp_ticks 0x63 */
/* @sim_err 7.23 */
struct t0 {
   short m0[2][3];
   short m1[2][2];
};

static struct t0 sv = {19, 65, 50, 7, 37, 90, 90, 32, 75, 67};
static int sd[6] = {[5] = 36, [4] = 29, [1] = 8, [0] = 1, 42, [5] = 91};

int test_main(void)
{
   unsigned acc = 0u;
   struct t0 av = {19, 65, 50, 7, 37, 90, 90, 32, 75, 67};
   int ad[6] = {[5] = 36, [4] = 29, [1] = 8, [0] = 1, 42, [5] = 91};
   int i;

   acc = acc * 31u + (unsigned)(sv.m0[0][0]) + (unsigned)(av.m0[0][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m0[0][1]) + (unsigned)(av.m0[0][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m0[0][2]) + (unsigned)(av.m0[0][2]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m0[1][0]) + (unsigned)(av.m0[1][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m0[1][1]) + (unsigned)(av.m0[1][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m0[1][2]) + (unsigned)(av.m0[1][2]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1[0][0]) + (unsigned)(av.m1[0][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1[0][1]) + (unsigned)(av.m1[0][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1[1][0]) + (unsigned)(av.m1[1][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1[1][1]) + (unsigned)(av.m1[1][1]) * 3u;
   for (i = 0; i < 6; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
