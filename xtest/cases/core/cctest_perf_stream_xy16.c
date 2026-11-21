// SPDX-License-Identifier: GPL-3.0
// cctest_perf_stream_xy16.c --- cctest case perf_stream_xy16
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x14cfa140 */
/* @exp_ticks 0x4c4f */
/* @sim_err 1563 */
/* @max_ticks 174831 */
/* @slow_without circptr,dag_walks,falu_builtins,forward_copies,graph,hoist,hwloops,schedule_loops */
/* @also_off one_stage */

// X and Y rings turned into records of two int16 counts, clipped and rounded.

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

#ifndef __SELACHE__
static float clipf_(float x, float y)
{
   const float a = (y < 0.0F) ? -y : y;
   return (x > a) ? a : ((x < -a) ? -a : x);
}
static float copysignf_(float x, float y)
{
   union { float f; uint32_t u; } a, b;
   a.f = x;
   b.f = y;
   a.u = (a.u & 0x7FFFFFFFU) | (b.u & 0x80000000U);
   return a.f;
}
#define __builtin_clipf(x, y) clipf_((x), (y))
#define __builtin_copysignf(x, y) copysignf_((x), (y))
#endif

struct xy_args {
   uint32_t xb, xl, xi;
   uint32_t yb, yl, yi;
   uint32_t step;
   uint32_t dst;
   uint32_t n;
   float c, s;
};

// v as int16 counts: clipped to full scale, rounded half away from zero.
static inline uint32_t q16(const float v)
{
   return (uint32_t)(int32_t)(__builtin_clipf(v, 32767.0F) +
                              __builtin_copysignf(0.5F, v)) & 0xFFFFU;
}

static void stream_xy16(const struct xy_args *a)
{
   const float *x = (const float *)a->xi;
   const float *y = (const float *)a->yi;
   const float *const xb = (const float *)a->xb;
   const float *const yb = (const float *)a->yb;
   const uint32_t xl = a->xl * 4U;
   const uint32_t yl = a->yl * 4U;
   const uint32_t step = a->step * 4U;
   uint32_t *d = (uint32_t *)a->dst;
   const float c = a->c;
   const float s = a->s;
   const uint32_t n = a->n;

   for (uint32_t r = 0U; r < n; r++) {
      const float fa = *x;
      const float fb = *y;

      x = __builtin_circptr(x, step, xb, xl);
      y = __builtin_circptr(y, step, yb, yl);
      *d++ = q16((c * fa) + (s * fb)) | (q16((c * fb) - (s * fa)) << 16);
   }
}

#pragma section("seg_l1_block2_bss")
static float rx[64];
#pragma section("seg_l1_block3_bss")
static float ry[64];
#pragma section("seg_l1_block2_bss")
static uint32_t out[256];
static struct xy_args xa;

int test_main(void)
{
   for (unsigned k = 0U; k < 64U; k++) {
      rx[k] = ((float)k - 20.0F) * 64.25F;
      ry[k] = 1000.0F - ((float)k * 256.0F);
   }
   uint32_t sum = 0U;
   for (uint32_t start = 0U; start < 64U; start += 21U) {
      xa.xb = (uint32_t)rx; xa.xl = 64U; xa.xi = (uint32_t)&rx[start];
      xa.yb = (uint32_t)ry; xa.yl = 64U; xa.yi = (uint32_t)&ry[start];
      xa.step = 3U; xa.dst = (uint32_t)out; xa.n = 256U;
      xa.c = 0.75F; xa.s = -0.5F;
      for (unsigned rep = 0U; rep < 8U; rep++)
         stream_xy16(&xa);
      for (unsigned k = 0U; k < 256U; k++)
         sum = (sum * 3U) ^ out[k];
   }
   return (int)sum;
}
