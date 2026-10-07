// SPDX-License-Identifier: GPL-3.0
// cctest_pr_0d1baca7.c --- cctest case pr_0d1baca7
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3c */
/* @exp_ticks 0x19 */
/* @sim_err 9.95 */
#include <stdint.h>

static short v0 = 11450;
static int8_t v1 = -51;
static uint8_t v2 = 14;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   w = (-v0);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 1;
   acc += (int)((-v1) / 3) * 4;
   w = (-v2);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 7;
   return acc;
}
