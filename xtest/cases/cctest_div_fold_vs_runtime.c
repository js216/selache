// SPDX-License-Identifier: GPL-3.0
// cctest_div_fold_vs_runtime.c --- a folded quotient is not the computed one
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8.28 */

union FB { float f; unsigned u; };
static const float kv[2] = { 0.1f, 7.0f };
static volatile int vi;

int test_main(void)
{
   union FB a, b;

   a.f = 0.1f / 7.0f;                  /* folded by the compiler */
   {  float p = kv[0 + vi], q = kv[1 + vi];
      b.f = p / q; }                   /* computed by the part */
   return (int)(a.u ^ b.u);
}
