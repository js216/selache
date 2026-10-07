// SPDX-License-Identifier: GPL-3.0
// cctest_pr_0643cfac.c --- cctest case pr_0643cfac
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1a020 */
/* @exp_ticks 0x1c */
/* @sim_err 9.43 */
#include <stdint.h>

static uint16_t v0 = 30212;
static signed char v1 = 2;
static uint8_t v2 = 94;
static uint8_t v3 = 174;
static int16_t v4 = 23896;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   w = (~v0);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 1;
   w = (int64_t)(-v1);
   acc += (int)(w & 0xFFFF) * 4;
   acc += (((~v2)) < 0 ? 1 : 0) * 7;
   acc += (int)((-v3) / 6) * 10;
   acc += (int)((~v4) / 2) * 13;
   return acc;
}
