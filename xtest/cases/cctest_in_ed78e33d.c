// SPDX-License-Identifier: GPL-3.0
// cctest_in_ed78e33d.c --- cctest case in_ed78e33d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3b8aa8a0 */
/* @exp_ticks 0x24 */
/* @sim_err 10.74 */
struct t0 {
   unsigned short m0;
   unsigned char m1;
};

static struct t0 sv = {42, 6};
static int sd[8] = {[5] = 36, [4] = 29, [3] = 22, 9, [5] = 95};

int test_main(void)
{
   unsigned acc = 0u;
   struct t0 av = {42, 6};
   int ad[8] = {[5] = 36, [4] = 29, [3] = 22, 9, [5] = 95};
   int i;

   acc = acc * 31u + (unsigned)(sv.m0) + (unsigned)(av.m0) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1) + (unsigned)(av.m1) * 3u;
   for (i = 0; i < 8; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
