// SPDX-License-Identifier: GPL-3.0
// cctest_pr_260c31cc.c --- cctest case pr_260c31cc
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6b */
/* @exp_ticks 0x15 */
/* @sim_err 8.93 */
#include <stdint.h>

static int8_t v0 = -85;
static int8_t v1 = -106;
static int8_t v2 = -47;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (((~v0)) < 0 ? 1 : 0) * 1;
   acc += (int)((~v1) / 9) * 4;
   acc += (int)((~v2) / 5) * 7;
   return acc;
}
