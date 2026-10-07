// SPDX-License-Identifier: GPL-3.0
// cctest_pr_17490780.c --- cctest case pr_17490780
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1 */
/* @exp_ticks 0x13 */
/* @sim_err 11.52 */
#include <stdint.h>

static uint16_t v0 = 31731;
static int8_t v1 = -33;
static int8_t v2 = -105;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (((~v0)) < 0 ? 1 : 0) * 1;
   acc += (((~v1)) < 0 ? 1 : 0) * 4;
   acc += (int)((-v2) >> 7) * 7;
   return acc;
}
