// SPDX-License-Identifier: GPL-3.0
// cctest_pr_13041452.c --- cctest case pr_13041452
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffffff14 */
/* @exp_ticks 0x13 */
/* @sim_err 7.90 */
#include <stdint.h>

static uint8_t v0 = 74;
static uint8_t v1 = 168;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((~v0) / 6) * 1;
   acc += (int)((-v1) / 3) * 4;
   return acc;
}
