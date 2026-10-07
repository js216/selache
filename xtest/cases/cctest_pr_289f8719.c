// SPDX-License-Identifier: GPL-3.0
// cctest_pr_289f8719.c --- cctest case pr_289f8719
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1128d7 */
/* @exp_ticks 0x1d */
/* @sim_err 6.90 */
#include <stdint.h>

static signed char v0 = -85;
static uint8_t v1 = 186;
static int16_t v2 = -7215;
static int8_t v3 = -38;
static uint8_t v4 = 113;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (((-v0)) < 0 ? 1 : 0) * 1;
   w = (int64_t)(-v1);
   acc += (int)(w & 0xFFFF) * 4;
   acc += (int)((-v2) / 4) * 7;
   acc += (int)((~v3) / 6) * 10;
   w = (int64_t)(~v4);
   acc += (int)(w & 0xFFFF) * 13;
   return acc;
}
