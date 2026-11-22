// SPDX-License-Identifier: GPL-3.0
// cctest_perf_down_walks.c --- a pointer stepped down by a stride passed in
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd357782c */
/* @exp_ticks 0x1239 */
/* @sim_err 747 */
/* @max_ticks 39804 */
/* @slow_without down_walks */

/* l -= 2 w walks a DAG register down by its stride, as h += 2 w walks
   one up: the shape of the firmware's symmetric FIR pairs. */
static float lo[1024], hi[1024], c[64];
static volatile unsigned width = 2U;

static float pairs(const float *l, const float *h, const float *k, unsigned n, unsigned w)
{
   float s = 0.0F;
   for (unsigned j = 0U; j < n; j++) {
      s += k[j] * (l[0] + h[0]);
      l -= 2U * w;
      h += 2U * w;
   }
   return s;
}

int test_main(void)
{
   for (int i = 0; i < 1024; i++) {
      lo[i] = (float)(i % 9) - 4.0F;
      hi[i] = (float)(i % 4);
   }
   for (int j = 0; j < 64; j++)
      c[j] = (float)(j % 5) - 2.0F;
   unsigned acc = 0;
   for (int r = 0; r < 8; r++)
      acc = acc * 33U + (unsigned)(int)pairs(&lo[1000 - r], &hi[r], c, 64U, width);
   return (int)acc;
}
