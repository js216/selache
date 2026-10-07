// SPDX-License-Identifier: GPL-3.0
// cctest_pr_2874799a.c --- cctest case pr_2874799a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc4db */
/* @exp_ticks 0x19 */
/* @sim_err 8.86 */
#include <stdint.h>

static unsigned short v0 = 15127;
static signed char v1 = -92;
static uint8_t v2 = 19;
static int8_t v3 = -70;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   w = (int64_t)(-v0);
   acc += (int)(w & 0xFFFF) * 1;
   w = (-v1);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 4;
   acc += (int)((-v2) >> 4) * 7;
   acc += (int)((~v3) >> 14) * 10;
   return acc;
}
