// SPDX-License-Identifier: GPL-3.0
// cctest_complex_arith.c --- cctest case complex_arith
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0501 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

#include <complex.h>

int test_main(void)
{
   float _Complex z = (2.0f + 3.0f * I) * (1.0f - I);
   int re = (int)crealf(z);
   int im = (int)cimagf(z);
   return (re << 8) | im;
}
