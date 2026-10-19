// SPDX-License-Identifier: GPL-3.0
// cctest_perf_zero_init.c --- cctest case perf_zero_init
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xcebb1180 */
/* @exp_ticks 0x5151 */
/* @sim_err 11890 */
/* @max_ticks 175000 */
/* @slow_without graph,zero_init */

// A list of runs built in a local structure that starts out empty, once
// per value, as a formatter lays out a number.

#include <stdint.h>

struct run {
   uint32_t start, len, fill;
};

struct body {
   struct run r[10];
   int n;
   uint32_t total;
};

static void add(struct body *b, uint32_t start, uint32_t len, uint32_t fill)
{
   if (len == 0U)
      return;
   b->r[b->n].start = start;
   b->r[b->n].len = len;
   b->r[b->n].fill = fill;
   b->n++;
   b->total += len;
}

static uint32_t layout(uint32_t v, uint32_t width)
{
   struct body b = { .n = 0, .total = 0U };
   uint32_t digits = 1U;
   for (uint32_t t = v; t >= 16U; t >>= 4)
      digits++;
   add(&b, 0U, width > digits ? width - digits : 0U, ' ');
   add(&b, 1U, digits, '0');
   uint32_t h = b.total;
   for (int i = 0; i < b.n; i++)
      h = h * 31U + b.r[i].start + b.r[i].len * 7U + b.r[i].fill;
   return h;
}

int test_main(void)
{
   uint32_t sum = 0U;
   for (uint32_t k = 0U; k < 400U; k++)
      sum = (sum * 3U) ^ layout(k * 2654435761U, k & 15U);
   return (int)sum;
}
