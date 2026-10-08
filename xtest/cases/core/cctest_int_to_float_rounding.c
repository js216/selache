// SPDX-License-Identifier: GPL-3.0
// cctest_int_to_float_rounding.c --- an inexact int-to-float rounds to nearest
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4f000000 */
/* @exp_ticks 0x10 */
/* @sim_err 14 */

#include <stdint.h>
static volatile int32_t zz;
int test_main(void)
{
   int32_t big = 2147483647L + zz;
   union { float f; uint32_t u; } v;
   v.f = (float)big;
   return (int)v.u;
}
