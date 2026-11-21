// SPDX-License-Identifier: GPL-3.0
// cctest_split_walks_carried.c --- in-place loops whose writes the next pass reads
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe41e27f7 */
/* @exp_ticks 0xbf9 */
/* @sim_err 246 */

/* Each loop reads and writes one array through one pointer, its reads
   and writes then on I registers of their own: x[i + 1] and x[i + 2]
   take what the pass before wrote, x[i - 1] reads one the pass before
   left as it was, and y[i] is read and written in place. */
static unsigned x[300], y[300];
static volatile int len = 256;

__attribute__((noinline)) static void next1(unsigned *p, int n)
{
   for (int i = 0; i < n; i++)
      p[i + 1] = p[i] * 3U + 1U;
}

__attribute__((noinline)) static void next2(unsigned *p, int n)
{
   for (int i = 0; i < n; i++)
      p[i + 2] = p[i] - p[i + 1];
}

__attribute__((noinline)) static void back1(unsigned *p, int n)
{
   for (int i = 1; i < n; i++)
      p[i] = p[i - 1] ^ (p[i] + 5U);
}

__attribute__((noinline)) static void same(unsigned *p, int n)
{
   for (int i = 0; i < n; i++)
      p[i] = p[i] * 7U - 2U;
}

int test_main(void)
{
   const int n = len;
   unsigned acc = 0;
   for (int i = 0; i < 300; i++) {
      x[i] = (unsigned)(i % 11 - 5);
      y[i] = (unsigned)(i % 13 - 6);
   }
   next1(x, n);
   for (int i = 0; i < 300; i++)
      acc = acc * 31U + x[i];
   for (int i = 0; i < 300; i++)
      x[i] = (unsigned)(i % 7 - 3);
   next2(x, n);
   for (int i = 0; i < 300; i++)
      acc = acc * 31U + x[i];
   back1(y, n);
   same(y, n);
   for (int i = 0; i < 300; i++)
      acc = acc * 31U + y[i];
   return (int)acc;
}
