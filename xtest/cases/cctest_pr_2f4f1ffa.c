// SPDX-License-Identifier: GPL-3.0
// cctest_pr_2f4f1ffa.c --- cctest case pr_2f4f1ffa
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2da7d */
/* @exp_ticks 0x1f */
/* @sim_err 6.34 */
#include <stdint.h>

static signed char v0 = -127;
static unsigned short v1 = 18805;
static signed char v2 = -47;
static int8_t v3 = 78;
static int8_t v4 = -72;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (((~v0)) < 0 ? 1 : 0) * 1;
   w = (int64_t)(-v1);
   acc += (int)(w & 0xFFFF) * 4;
   w = (~v2);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 7;
   w = (~v3);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 10;
   acc += (int)((~v4) / 9) * 13;
   return acc;
}
