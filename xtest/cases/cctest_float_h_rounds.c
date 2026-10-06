// SPDX-License-Identifier: GPL-3.0
// cctest_float_h_rounds.c --- float.h's rounding is the arithmetic's
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x10 */
/* @sim_err 11.88 */

#include <float.h>
static volatile float big = 16777216.0f, three = 3.0f;
int test_main(void)
{
   union { float f; unsigned u; } v;
   v.f = big + three;
   /* 2^24 + 3 lies between 2^24 + 2 and 2^24 + 4: nearest-even is + 4. */
   return (FLT_ROUNDS == 1 && FLT_EVAL_METHOD == 0 && v.u == 0x4B800002U) ? 0x55 : (int)v.u;
}
