// SPDX-License-Identifier: GPL-3.0
// cctest_pr_043e3ef5.c --- cctest case pr_043e3ef5
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3a03a */
/* @exp_ticks 0x1b */
/* @sim_err 7.55 */
#include <stdint.h>

static uint8_t v0 = 53;
static uint16_t v1 = 31248;
static int16_t v2 = 31588;
static int8_t v3 = -93;
static unsigned char v4 = 143;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   w = (~v0);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 1;
   acc += (((-v1)) < 0 ? 1 : 0) * 4;
   w = (int64_t)(-v2);
   acc += (int)(w & 0xFFFF) * 7;
   acc += (int)((~v3) >> 8) * 10;
   acc += (int)((~v4) >> 12) * 13;
   return acc;
}
