// SPDX-License-Identifier: GPL-3.0
// cctest_in_f91251cc.c --- cctest case in_f91251cc
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd332c90 */
/* @exp_ticks 0x2a */
/* @sim_err 9.91 */
struct t0 {
   long long m0;
   short m1;
   long m2;
};

static struct t0 sv = {15, 90, 32};
static int sd[11] = {[10] = 71, [4] = 29, 24, [10] = 84};

int test_main(void)
{
   unsigned acc = 0u;
   struct t0 av = {15, 90, 32};
   int ad[11] = {[10] = 71, [4] = 29, 24, [10] = 84};
   int i;

   acc = acc * 31u + (unsigned)(sv.m0) + (unsigned)(av.m0) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1) + (unsigned)(av.m1) * 3u;
   acc = acc * 31u + (unsigned)(sv.m2) + (unsigned)(av.m2) * 3u;
   for (i = 0; i < 11; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
