// SPDX-License-Identifier: GPL-3.0
// cctest_mve_remainders.c --- unrolled kernels and the iterations past them
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x43a02c79 */
/* @exp_ticks 0x217 */
/* @sim_err 56 */

/* Loops of constant counts whose kernels take more than one register per
   value: a product read a pass after the next one starts, and a load read
   again after the product it feeds.  The counts leave each remainder
   past whole unrolled kernels at least once. */

#include <stdint.h>

static int32_t xs[64], ys[64], zs[64];

#define DOT(N)                                                              \
   __attribute__((noinline)) static uint32_t dot##N(const int32_t *x, const int32_t *y) \
   {                                                                        \
      uint32_t s = 0U;                                                      \
      for (uint32_t i = 0U; i < (N); i++)                                   \
         s += (uint32_t)(x[i] * y[i]);                                      \
      return s;                                                             \
   }

#define AGAIN(N)                                                            \
   __attribute__((noinline)) static void again##N(int32_t *restrict z, const int32_t *restrict x, \
                                                 const int32_t *restrict y) \
   {                                                                        \
      for (uint32_t i = 0U; i < (N); i++) {                                 \
         const int32_t v = x[i];                                            \
         z[i] = ((v * y[i]) * 3) + v;                                       \
      }                                                                     \
   }

DOT(5) DOT(6) DOT(7) DOT(8) DOT(9) DOT(10) DOT(11) DOT(12) DOT(13)
AGAIN(5) AGAIN(6) AGAIN(7) AGAIN(8) AGAIN(9) AGAIN(10) AGAIN(11) AGAIN(12) AGAIN(13)

static uint32_t mix(uint32_t acc, uint32_t v)
{
   return (acc * 33U) ^ v;
}

static uint32_t zsum(void)
{
   uint32_t s = 0U;
   for (int i = 0; i < 64; i++) {
      s = mix(s, (uint32_t)zs[i]);
      zs[i] = -1;
   }
   return s;
}

int test_main(void)
{
   for (int i = 0; i < 64; i++) {
      xs[i] = (i * 7) - 100;
      ys[i] = (i * 13) & 63;
      zs[i] = -1;
   }
   uint32_t acc = 0U;
   acc = mix(acc, dot5(xs, ys));
   acc = mix(acc, dot6(xs, ys));
   acc = mix(acc, dot7(xs, ys));
   acc = mix(acc, dot8(xs, ys));
   acc = mix(acc, dot9(xs, ys));
   acc = mix(acc, dot10(xs, ys));
   acc = mix(acc, dot11(xs, ys));
   acc = mix(acc, dot12(xs, ys));
   acc = mix(acc, dot13(xs, ys));
   again5(zs, xs, ys);
   acc = mix(acc, zsum());
   again6(zs, xs, ys);
   acc = mix(acc, zsum());
   again7(zs, xs, ys);
   acc = mix(acc, zsum());
   again8(zs, xs, ys);
   acc = mix(acc, zsum());
   again9(zs, xs, ys);
   acc = mix(acc, zsum());
   again10(zs, xs, ys);
   acc = mix(acc, zsum());
   again11(zs, xs, ys);
   acc = mix(acc, zsum());
   again12(zs, xs, ys);
   acc = mix(acc, zsum());
   again13(zs, xs, ys);
   acc = mix(acc, zsum());
   return (int)acc;
}
