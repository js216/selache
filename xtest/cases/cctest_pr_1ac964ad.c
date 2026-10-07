// SPDX-License-Identifier: GPL-3.0
// cctest_pr_1ac964ad.c --- cctest case pr_1ac964ad
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf8c30 */
/* @exp_ticks 0x1c */
/* @sim_err 8.44 */
#include <stdint.h>

static unsigned short v0 = 6710;
static signed char v1 = 21;
static unsigned short v2 = 26188;
static signed char v3 = 124;
static uint8_t v4 = 240;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (((~v0)) < 0 ? 1 : 0) * 1;
   w = (int64_t)(-v1);
   acc += (int)(w & 0xFFFF) * 4;
   acc += (int)((~v2) / 2) * 7;
   acc += (int)((~v3) / 4) * 10;
   w = (int64_t)(~v4);
   acc += (int)(w & 0xFFFF) * 13;
   return acc;
}
