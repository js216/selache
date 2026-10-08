// SPDX-License-Identifier: GPL-3.0
// cctest_typedef_cast_to_float.c --- a typedef'd unsigned cast wraps before converting
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4f800000 */
/* @exp_ticks 0x12 */
/* @sim_err 15 */

#include <stdint.h>

static volatile int x = 3;

int test_main(void)
{
   float f = (float)(uint32_t)((x & 7) - 8);
   union { float f; uint32_t u; } v;
   v.f = f;
   return (int)v.u;
}
