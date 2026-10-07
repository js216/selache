// SPDX-License-Identifier: GPL-3.0
// cctest_pr_10f6c0a3.c --- cctest case pr_10f6c0a3
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffff521c */
/* @exp_ticks 0x19 */
/* @sim_err 9.41 */
#include <stdint.h>

static short v0 = 3729;
static int16_t v1 = -32050;
static unsigned short v2 = 51825;
static signed char v3 = -86;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((-v0) >> 7) * 1;
   w = (-v1);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 4;
   acc += (int)((~v2) / 8) * 7;
   w = (int64_t)(-v3);
   acc += (int)(w & 0xFFFF) * 10;
   return acc;
}
