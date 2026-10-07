// SPDX-License-Identifier: GPL-3.0
// cctest_pr_0520079f.c --- cctest case pr_0520079f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x28870 */
/* @exp_ticks 0x15 */
/* @sim_err 10.90 */
#include <stdint.h>

static int8_t v0 = 106;
static int16_t v1 = -25499;
static uint16_t v2 = 42048;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((-v0) >> 7) * 1;
   acc += (int)((~v1) >> 6) * 4;
   w = (int64_t)(~v2);
   acc += (int)(w & 0xFFFF) * 7;
   return acc;
}
