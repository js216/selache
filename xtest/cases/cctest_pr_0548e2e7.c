// SPDX-License-Identifier: GPL-3.0
// cctest_pr_0548e2e7.c --- cctest case pr_0548e2e7
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa */
/* @exp_ticks 0x16 */
/* @sim_err 10.63 */
#include <stdint.h>

static unsigned char v0 = 168;
static unsigned short v1 = 60590;
static unsigned char v2 = 158;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   w = (-v0);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 1;
   acc += (((-v1)) < 0 ? 1 : 0) * 4;
   acc += (((-v2)) < 0 ? 1 : 0) * 7;
   return acc;
}
