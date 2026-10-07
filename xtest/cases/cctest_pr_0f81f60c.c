// SPDX-License-Identifier: GPL-3.0
// cctest_pr_0f81f60c.c --- cctest case pr_0f81f60c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5c4de */
/* @exp_ticks 0x1b */
/* @sim_err 9.07 */
#include <stdint.h>

static uint8_t v0 = 212;
static int16_t v1 = -15301;
static short v2 = 13489;
static uint16_t v3 = 64160;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   w = (-v0);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 1;
   acc += (((~v1)) < 0 ? 1 : 0) * 4;
   w = (int64_t)(-v2);
   acc += (int)(w & 0xFFFF) * 7;
   w = (int64_t)(~v3);
   acc += (int)(w & 0xFFFF) * 10;
   return acc;
}
