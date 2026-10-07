// SPDX-License-Identifier: GPL-3.0
// cctest_pr_2315907f.c --- cctest case pr_2315907f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffffdbf1 */
/* @exp_ticks 0x12 */
/* @sim_err 11.88 */
#include <stdint.h>

static unsigned short v0 = 27572;
static unsigned char v1 = 41;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((~v0) / 3) * 1;
   acc += (int)((-v1) / 4) * 4;
   return acc;
}
