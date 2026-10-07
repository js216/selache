// SPDX-License-Identifier: GPL-3.0
// cctest_pr_0a04d118.c --- cctest case pr_0a04d118
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x379 */
/* @exp_ticks 0x12 */
/* @sim_err 7.29 */
#include <stdint.h>

static uint8_t v0 = 206;
static int16_t v1 = -28464;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (((-v0)) < 0 ? 1 : 0) * 1;
   acc += (int)((~v1) >> 7) * 4;
   return acc;
}
