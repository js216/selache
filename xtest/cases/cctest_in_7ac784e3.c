// SPDX-License-Identifier: GPL-3.0
// cctest_in_7ac784e3.c --- cctest case in_7ac784e3
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x249ad100 */
/* @exp_ticks 0x41 */
/* @sim_err 5.87 */
struct t0 {
   unsigned char m0[3][2];
   long m1[3][3];
};

static struct t0 sv = {61, 50, 6, 52, 66, 48, 68, 45, 18, 24, 19, 45, 10, 17, 73};
static int sd[6] = {[5] = 36, [4] = 29, [2] = 15, 31, [5] = 69};

int test_main(void)
{
   unsigned acc = 0u;
   struct t0 av = {61, 50, 6, 52, 66, 48, 68, 45, 18, 24, 19, 45, 10, 17, 73};
   int ad[6] = {[5] = 36, [4] = 29, [2] = 15, 31, [5] = 69};
   int i;

   acc = acc * 31u + (unsigned)(sv.m0[0][0]) + (unsigned)(av.m0[0][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m0[0][1]) + (unsigned)(av.m0[0][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m0[1][0]) + (unsigned)(av.m0[1][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m0[1][1]) + (unsigned)(av.m0[1][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m0[2][0]) + (unsigned)(av.m0[2][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m0[2][1]) + (unsigned)(av.m0[2][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1[0][0]) + (unsigned)(av.m1[0][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1[0][1]) + (unsigned)(av.m1[0][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1[0][2]) + (unsigned)(av.m1[0][2]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1[1][0]) + (unsigned)(av.m1[1][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1[1][1]) + (unsigned)(av.m1[1][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1[1][2]) + (unsigned)(av.m1[1][2]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1[2][0]) + (unsigned)(av.m1[2][0]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1[2][1]) + (unsigned)(av.m1[2][1]) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1[2][2]) + (unsigned)(av.m1[2][2]) * 3u;
   for (i = 0; i < 6; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
