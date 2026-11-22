// SPDX-License-Identifier: GPL-3.0
// cctest_math_inf_nan.c --- cctest case math_inf_nan
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1F */
/* @exp_ticks 0x56 */
/* @sim_err 14 */

#include <math.h>

int test_main(void)
{
   int score = 0;
   if (isnan(sqrtf(-1.0f))) score |= 0x01;
   if (isinf(logf(0.0f))) score |= 0x02;
   if (isnan(logf(-1.0f))) score |= 0x04;
   if (isinf(expf(800.0f))) score |= 0x08;
   if (expf(-1000.0f) == 0.0f) score |= 0x10;
   return score;
}
