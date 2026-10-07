// SPDX-License-Identifier: GPL-3.0
// cctest_pr_316d105c.c --- cctest case pr_316d105c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfffff09d */
/* @exp_ticks 0x12 */
/* @sim_err 8.06 */
#include <stdint.h>

static unsigned short v0 = 35379;
static unsigned char v1 = 155;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((~v0) / 9) * 1;
   acc += (int)((~v1) >> 7) * 4;
   return acc;
}
