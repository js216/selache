// SPDX-License-Identifier: GPL-3.0
// cctest_pr_04ae857b.c --- cctest case pr_04ae857b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa */
/* @exp_ticks 0x13 */
/* @sim_err 10.08 */
#include <stdint.h>

static short v0 = 4233;
static signed char v1 = -17;
static unsigned short v2 = 6976;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((-v0) >> 14) * 1;
   acc += (int)((-v1) >> 4) * 4;
   acc += (((-v2)) < 0 ? 1 : 0) * 7;
   return acc;
}
