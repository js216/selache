// SPDX-License-Identifier: GPL-3.0
// cctest_perf_sub_offsets.c --- bytes and shorts at constant offsets from a pointer
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x26311280 */
/* @exp_ticks 0x4466 */
/* @sim_err 1401 */
/* @max_ticks 160000 */
/* @slow_without sub_offsets */

/* Each field is a byte or a short at a constant from the record's
   pointer: the access takes the constant as its offset from the one
   index register the pointer is in, set once. */
struct rec {
   unsigned char tag, len;
   short dx, dy;
   unsigned char flags[4];
};

static struct rec recs[48];
static volatile int n = 48;

static __attribute__((noinline)) int score(const struct rec *r)
{
   return r->tag * 3 + r->len - r->dx + 2 * r->dy + r->flags[0] + r->flags[1] - r->flags[2] + r->flags[3];
}

static __attribute__((noinline)) void fill(struct rec *r, int v)
{
   r->tag = (unsigned char)v;
   r->len = (unsigned char)(v >> 3);
   r->dx = (short)(v * 5 - 100);
   r->dy = (short)(7 - v);
   r->flags[0] = (unsigned char)(v ^ 0x5a);
   r->flags[1] = (unsigned char)(v + 1);
   r->flags[2] = (unsigned char)(v >> 1);
   r->flags[3] = (unsigned char)(v * 3);
}

int test_main(void)
{
   const int m = n;
   for (int i = 0; i < m; i++)
      fill(&recs[i], i * 37 + 11);
   unsigned t = 0;
   for (int r = 0; r < 20; r++)
      for (int i = 0; i < m; i++)
         t = t * 31U + (unsigned)score(&recs[(i + r) % m]);
   return (int)t;
}
