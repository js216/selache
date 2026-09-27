// SPDX-License-Identifier: MIT
// cctest_perf_stream_xy.c --- cctest case perf_stream_xy
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd3bc000 */
/* @exp_ticks 0xa6c2 */
/* @max_ticks 91882 */
/* @slow_without circptr,dag_walks,forward_copies,fuse,graph,hoist,hwloops,schedule_loops */

// X and Y rings turned by an angle into records of two floats, as the
// DSP's stream does it.

#include <stdint.h>

#ifndef __SELACHE__
static void *circ(const void *p, long incr, const void *base, unsigned long len)
{
   long o = ((const char *)p - (const char *)base) + incr;
   if (o >= (long)len)
      o -= (long)len;
   if (o < 0)
      o += (long)len;
   return (void *)((const char *)base + o);
}
#define __builtin_circptr(p, i, b, l) circ((p), (i), (b), (l))
#endif

struct xy_args {
   uint32_t xb, xl, xi;
   uint32_t yb, yl, yi;
   uint32_t step;
   uint32_t dst;
   uint32_t n;
   float c, s;
};

static void stream_xy(const struct xy_args *a)
{
   const float *x = (const float *)a->xi;
   const float *y = (const float *)a->yi;
   const float *const xb = (const float *)a->xb;
   const float *const yb = (const float *)a->yb;
   const uint32_t xl = a->xl * 4U;
   const uint32_t yl = a->yl * 4U;
   const uint32_t step = a->step * 4U;
   float *d = (float *)a->dst;
   const float c = a->c;
   const float s = a->s;
   const uint32_t n = a->n;

   for (uint32_t r = 0U; r < n; r++) {
      const float fa = *x;
      const float fb = *y;

      x = __builtin_circptr(x, step, xb, xl);
      y = __builtin_circptr(y, step, yb, yl);
      *d++ = (c * fa) + (s * fb);
      *d++ = (c * fb) - (s * fa);
   }
}

static float rx[64];
static float ry[64];
static float out[512];
static struct xy_args xa;

int test_main(void)
{
   for (unsigned k = 0U; k < 64U; k++) {
      rx[k] = (float)k + 0.25F;
      ry[k] = 100.0F - (float)k;
   }
   uint32_t sum = 0U;
   for (uint32_t start = 0U; start < 64U; start += 21U) {
      xa.xb = (uint32_t)rx; xa.xl = 64U; xa.xi = (uint32_t)&rx[start];
      xa.yb = (uint32_t)ry; xa.yl = 64U; xa.yi = (uint32_t)&ry[start];
      xa.step = 3U; xa.dst = (uint32_t)out; xa.n = 256U;
      xa.c = 0.75F; xa.s = -0.5F;
      for (unsigned rep = 0U; rep < 8U; rep++)
         stream_xy(&xa);
      for (unsigned k = 0U; k < 512U; k++)
         sum = (sum * 3U) ^ (uint32_t)(int32_t)(out[k] * 16.0F);
   }
   return (int)sum;
}
