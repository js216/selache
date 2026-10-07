// SPDX-License-Identifier: GPL-3.0
// cctest_pr_14186ebf.c --- cctest case pr_14186ebf
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6fe16 */
/* @exp_ticks 0x16 */
/* @sim_err 8.76 */
#include <stdint.h>

static int16_t v0 = -8805;
static signed char v1 = -1;
static signed char v2 = 70;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (((~v0)) < 0 ? 1 : 0) * 1;
   acc += (int)((~v1) >> 12) * 4;
   w = (int64_t)(-v2);
   acc += (int)(w & 0xFFFF) * 7;
   return acc;
}
