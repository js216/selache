// SPDX-License-Identifier: GPL-3.0
// cctest_perf_compare_loops.c --- loops whose bodies compare and copy on the result, pipelined: fmaxf and fminf, ?: of ints and unsigneds, a clamp, NaNs and signed zeros among the floats
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x389b73f4 */
/* @exp_ticks 0x5a52 */
/* @sim_err 3827 */
/* @max_ticks 200000 */
/* @slow_without compare_loops */

#include <math.h>
#include <stdint.h>

#define N 200

static float fa[N], fb[N], fo[N];
static int32_t ia[N], ib[N], io[N];
static uint32_t ua[N], uo[N];
static volatile unsigned n = N;

static float peak(const float *a, const float *b, float p, unsigned k)
{
   for (unsigned i = 0U; i < k; i++)
      p = fmaxf(p, fmaxf(fabsf(a[i]), fabsf(b[i])));
   return p;
}

static float trough(const float *a, float p, unsigned k)
{
   for (unsigned i = 0U; i < k; i++)
      p = fminf(p, a[i] * 0.5F);
   return p;
}

static void clamp(float *o, const float *a, float lo, float hi, unsigned k)
{
   for (unsigned i = 0U; i < k; i++) {
      float v = a[i] * 2.0F;
      v = v < lo ? lo : v;
      o[i] = v > hi ? hi : v;
   }
}

static int32_t imax(int32_t *o, const int32_t *a, const int32_t *b, unsigned k)
{
   int32_t m = INT32_MIN;
   for (unsigned i = 0U; i < k; i++) {
      const int32_t x = a[i] > b[i] ? a[i] : b[i];
      o[i] = x;
      m = x > m ? x : m;
   }
   return m;
}

static uint32_t umin(uint32_t *o, const uint32_t *a, unsigned k)
{
   uint32_t m = UINT32_MAX;
   for (unsigned i = 0U; i < k; i++) {
      const uint32_t x = a[i] * 2654435761U;
      o[i] = x;
      m = x < m ? x : m;
   }
   return m;
}

static unsigned count_over(const float *a, float t, unsigned k)
{
   unsigned c = 0U;
   for (unsigned i = 0U; i < k; i++)
      c += a[i] > t ? 1U : 0U;
   return c;
}

/* A float's bits, a NaN's as one value: C leaves its payload open. */
static uint32_t bits(float f)
{
   union {
      float f;
      uint32_t u;
   } x;
   x.f = f;
   return isnan(f) ? 0x7FC00000U : x.u;
}

int test_main(void)
{
   const unsigned k = n;
   for (unsigned i = 0U; i < N; i++) {
      fa[i] = (float)((int)(i * 37U % 101U) - 50) * 0.25F;
      fb[i] = (float)((int)(i * 53U % 97U) - 48) * 0.5F;
      ia[i] = (int32_t)(i * 2654435761U);
      ib[i] = (int32_t)(i * 40503U) - 3000000;
      ua[i] = i * 7U + 1U;
   }
   fa[17] = NAN;
   fb[40] = NAN;
   fa[90] = -0.0F;
   fb[91] = 0.0F;
   uint32_t h = 0U;
   for (unsigned r = 0U; r < 8U; r++) {
      h = h * 31U + bits(peak(fa, fb, 0.0F, k));
      h = h * 31U + bits(peak(fa, fb, NAN, k));
      h = h * 31U + bits(trough(fa, 100.0F, k));
      h = h * 31U + bits(trough(fb, NAN, k));
      clamp(fo, fb, -5.0F, 7.5F, k);
      h = h * 31U + (uint32_t)imax(io, ia, ib, k);
      h = h * 31U + umin(uo, ua, k);
      h = h * 31U + count_over(fa, 1.0F, k) + 1000U * count_over(fb, -2.0F, k);
   }
   for (unsigned i = 0U; i < N; i++)
      h = h * 31U + bits(fo[i]) + (uint32_t)io[i];
   return (int)h;
}
