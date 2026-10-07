// SPDX-License-Identifier: GPL-3.0
// cctest_pr_2836c42c.c --- cctest case pr_2836c42c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1b540 */
/* @exp_ticks 0x17 */
/* @sim_err 8.59 */
#include <stdint.h>

static unsigned char v0 = 67;
static int16_t v1 = -27987;
static unsigned char v2 = 51;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((~v0) >> 4) * 1;
   w = (int64_t)(-v1);
   acc += (int)(w & 0xFFFF) * 4;
   w = (~v2);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 7;
   return acc;
}
