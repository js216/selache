// SPDX-License-Identifier: GPL-3.0
// cctest_pr_15096053.c --- cctest case pr_15096053
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9d97b */
/* @exp_ticks 0x19 */
/* @sim_err 8.86 */
#include <stdint.h>

static uint16_t v0 = 50185;
static int16_t v1 = 9084;
static short v2 = 19653;
static unsigned char v3 = 72;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((-v0) >> 10) * 1;
   acc += (int)((-v1) / 4) * 4;
   w = (~v2);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 7;
   w = (int64_t)(-v3);
   acc += (int)(w & 0xFFFF) * 10;
   return acc;
}
