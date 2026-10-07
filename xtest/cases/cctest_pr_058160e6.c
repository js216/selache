// SPDX-License-Identifier: GPL-3.0
// cctest_pr_058160e6.c --- cctest case pr_058160e6
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1fad0 */
/* @exp_ticks 0x19 */
/* @sim_err 9.41 */
#include <stdint.h>

static unsigned short v0 = 24726;
static unsigned char v1 = 122;
static short v2 = -18536;
static int8_t v3 = -99;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((~v0) >> 13) * 1;
   w = (-v1);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 4;
   w = (int64_t)(-v2);
   acc += (int)(w & 0xFFFF) * 7;
   acc += (((-v3)) < 0 ? 1 : 0) * 10;
   return acc;
}
