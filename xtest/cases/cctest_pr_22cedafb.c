// SPDX-License-Identifier: GPL-3.0
// cctest_pr_22cedafb.c --- cctest case pr_22cedafb
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffffb1be */
/* @exp_ticks 0x1a */
/* @sim_err 9.77 */
#include <stdint.h>

static int16_t v0 = -13027;
static int16_t v1 = -30783;
static uint8_t v2 = 154;
static short v3 = 18036;
static int8_t v4 = 59;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((~v0) >> 14) * 1;
   acc += (int)((~v1) >> 13) * 4;
   acc += (((~v2)) < 0 ? 1 : 0) * 7;
   acc += (int)((-v3) / 9) * 10;
   w = (~v4);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 13;
   return acc;
}
