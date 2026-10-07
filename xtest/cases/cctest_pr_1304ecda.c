// SPDX-License-Identifier: GPL-3.0
// cctest_pr_1304ecda.c --- cctest case pr_1304ecda
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfffffff1 */
/* @exp_ticks 0x1e */
/* @sim_err 8.67 */
#include <stdint.h>

static uint16_t v0 = 5179;
static uint8_t v1 = 83;
static int16_t v2 = 6244;
static signed char v3 = -20;
static short v4 = 9874;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (((-v0)) < 0 ? 1 : 0) * 1;
   acc += (((~v1)) < 0 ? 1 : 0) * 4;
   w = (~v2);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 7;
   acc += (((-v3)) < 0 ? 1 : 0) * 10;
   w = (~v4);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 13;
   return acc;
}
