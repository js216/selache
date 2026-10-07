// SPDX-License-Identifier: GPL-3.0
// cctest_pr_26a3d119.c --- cctest case pr_26a3d119
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffffffff */
/* @exp_ticks 0x14 */
/* @sim_err 9.81 */
#include <stdint.h>

static int8_t v0 = 23;
static int16_t v1 = -29430;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((~v0) >> 15) * 1;
   w = (-v1);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 4;
   return acc;
}
