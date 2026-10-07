// SPDX-License-Identifier: GPL-3.0
// cctest_in_7a350bae.c --- cctest case in_7a350bae
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa9cd300 */
/* @exp_ticks 0x2a */
/* @sim_err 11.22 */
struct t0 {
   short m0;
   unsigned short m1;
   unsigned short m2;
};

static struct t0 sv = {10};
static int sd[11] = {[10] = 71, [5] = 36, [4] = 29, 48, [10] = 93};

int test_main(void)
{
   unsigned acc = 0u;
   struct t0 av = {10};
   int ad[11] = {[10] = 71, [5] = 36, [4] = 29, 48, [10] = 93};
   int i;

   acc = acc * 31u + (unsigned)(sv.m0) + (unsigned)(av.m0) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1) + (unsigned)(av.m1) * 3u;
   acc = acc * 31u + (unsigned)(sv.m2) + (unsigned)(av.m2) * 3u;
   for (i = 0; i < 11; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
