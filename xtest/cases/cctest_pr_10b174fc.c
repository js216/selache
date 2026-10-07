// SPDX-License-Identifier: GPL-3.0
// cctest_pr_10b174fc.c --- cctest case pr_10b174fc
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffffffe6 */
/* @exp_ticks 0x17 */
/* @sim_err 8.59 */
#include <stdint.h>

static uint8_t v0 = 184;
static uint8_t v1 = 144;
static short v2 = -13513;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((-v0) / 6) * 1;
   acc += (((-v1)) < 0 ? 1 : 0) * 4;
   w = (-v2);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 7;
   return acc;
}
