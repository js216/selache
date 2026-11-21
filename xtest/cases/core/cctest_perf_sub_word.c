// SPDX-License-Identifier: GPL-3.0
// cctest_perf_sub_word.c --- bytes and shorts moved through pointers
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2583ff80 */
/* @exp_ticks 0x5b9 */
/* @sim_err 118 */
/* @max_ticks 21000 */
/* @slow_without sub_word */

/* A byte or short in memory is read and written as itself, (BW) and
   (SW), not as its word with the lane shifted in or out. */
static unsigned char bytes[257];
static unsigned short halves[129];

static unsigned fill(unsigned char *p, unsigned short *q, int n)
{
   unsigned h = 0;
   for (int i = 0; i < n; i++) {
      p[i] = (unsigned char)(i * 37 + 5);
      q[i / 2] = (unsigned short)(i * 1021 + 7);
   }
   for (int i = 0; i < n; i++)
      h = h * 31 + p[i] + q[i / 2];
   return h;
}

int test_main(void)
{
   return (int)fill(bytes + 1, halves + 1, 256);
}
