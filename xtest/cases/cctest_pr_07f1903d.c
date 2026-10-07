// SPDX-License-Identifier: GPL-3.0
// cctest_pr_07f1903d.c --- cctest case pr_07f1903d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1a */
/* @exp_ticks 0x16 */
/* @sim_err 10.01 */
#include <stdint.h>

static signed char v0 = -66;
static signed char v1 = -19;
static unsigned short v2 = 20981;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((-v0) / 2) * 1;
   acc += (((-v1)) < 0 ? 1 : 0) * 4;
   w = (~v2);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 7;
   return acc;
}
