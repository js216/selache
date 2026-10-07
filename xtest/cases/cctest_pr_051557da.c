// SPDX-License-Identifier: GPL-3.0
// cctest_pr_051557da.c --- cctest case pr_051557da
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2920 */
/* @exp_ticks 0x19 */
/* @sim_err 6.65 */
#include <stdint.h>

static short v0 = -21143;
static uint8_t v1 = 108;
static unsigned char v2 = 27;
static uint16_t v3 = 26499;
static short v4 = -10911;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((~v0) / 2) * 1;
   acc += (int)((~v1) >> 5) * 4;
   acc += (int)((-v2) >> 6) * 7;
   acc += (int)((-v3) >> 14) * 10;
   w = (~v4);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 13;
   return acc;
}
