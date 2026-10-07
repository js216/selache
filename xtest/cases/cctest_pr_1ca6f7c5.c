// SPDX-License-Identifier: GPL-3.0
// cctest_pr_1ca6f7c5.c --- cctest case pr_1ca6f7c5
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6fee8 */
/* @exp_ticks 0x1c */
/* @sim_err 8.93 */
#include <stdint.h>

static int8_t v0 = -85;
static unsigned short v1 = 57513;
static unsigned char v2 = 65;
static uint8_t v3 = 56;
static unsigned short v4 = 32718;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (((~v0)) < 0 ? 1 : 0) * 1;
   w = (int64_t)(-v1);
   acc += (int)(w & 0xFFFF) * 4;
   acc += (int)((~v2) / 2) * 7;
   w = (-v3);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 10;
   w = (int64_t)(~v4);
   acc += (int)(w & 0xFFFF) * 13;
   return acc;
}
