// SPDX-License-Identifier: GPL-3.0
// cctest_pr_054fa73d.c --- cctest case pr_054fa73d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffffffd2 */
/* @exp_ticks 0x13 */
/* @sim_err 7.90 */
#include <stdint.h>

static unsigned char v0 = 254;
static short v1 = 13917;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((-v0) / 5) * 1;
   acc += (((-v1)) < 0 ? 1 : 0) * 4;
   return acc;
}
