// SPDX-License-Identifier: GPL-3.0
// cctest_pr_0cb996d2.c --- cctest case pr_0cb996d2
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffff8afd */
/* @exp_ticks 0x13 */
/* @sim_err 9.35 */
#include <stdint.h>

static short v0 = -8522;
static uint16_t v1 = 62847;
static unsigned short v2 = 12113;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((-v0) / 4) * 1;
   acc += (int)((-v1) / 8) * 4;
   acc += (int)((-v2) >> 7) * 7;
   return acc;
}
