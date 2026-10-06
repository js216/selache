// SPDX-License-Identifier: GPL-3.0
// cctest_round_mode.c --- which way a halfway float result rounds
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4b800002 */
/* @exp_ticks 0xf */
/* @sim_err 11.42 */

#include <stdint.h>

/* 2^24 + 3 falls exactly between 16777218 and 16777220, so round-to-
   nearest-even gives 16777220 (0x4B800002) and truncation 16777218. */
static volatile float a = 16777216.0F;
static volatile float b = 3.0F;

int test_main(void)
{
   union { float f; uint32_t u; } v;

   v.f = a + b;

   return (int)v.u;
}
