// SPDX-License-Identifier: GPL-3.0
// cctest_pr_20dfcf27.c --- cctest case pr_20dfcf27
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x179 */
/* @exp_ticks 0x12 */
/* @sim_err 11.88 */
#include <stdint.h>

static int16_t v0 = -12202;
static int8_t v1 = 8;
static int8_t v2 = -128;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((-v0) >> 5) * 1;
   acc += (int)((~v1) >> 10) * 4;
   acc += (int)((~v2) >> 14) * 7;
   return acc;
}
