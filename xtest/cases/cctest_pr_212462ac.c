// SPDX-License-Identifier: GPL-3.0
// cctest_pr_212462ac.c --- cctest case pr_212462ac
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4 */
/* @exp_ticks 0x17 */
/* @sim_err 8.00 */
#include <stdint.h>

static short v0 = 31855;
static int16_t v1 = 29692;
static signed char v2 = 86;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (((~v0)) < 0 ? 1 : 0) * 1;
   w = (-v1);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 4;
   acc += (((~v2)) < 0 ? 1 : 0) * 7;
   return acc;
}
