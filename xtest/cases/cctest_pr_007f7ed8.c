// SPDX-License-Identifier: GPL-3.0
// cctest_pr_007f7ed8.c --- cctest case pr_007f7ed8
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6fb79 */
/* @exp_ticks 0x16 */
/* @sim_err 6.87 */
#include <stdint.h>

static short v0 = -5609;
static uint8_t v1 = 98;
static uint8_t v2 = 136;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (((-v0)) < 0 ? 1 : 0) * 1;
   acc += (int)((~v1) >> 1) * 4;
   w = (int64_t)(~v2);
   acc += (int)(w & 0xFFFF) * 7;
   return acc;
}
