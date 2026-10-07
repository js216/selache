// SPDX-License-Identifier: GPL-3.0
// cctest_pr_18cbeef9.c --- cctest case pr_18cbeef9
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x28d05 */
/* @exp_ticks 0x15 */
/* @sim_err 8.28 */
#include <stdint.h>

static signed char v0 = -18;
static unsigned short v1 = 23741;
static unsigned short v2 = 25517;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((~v0) >> 15) * 1;
   w = (int64_t)(-v1);
   acc += (int)(w & 0xFFFF) * 4;
   acc += (int)((~v2) >> 15) * 7;
   return acc;
}
