// SPDX-License-Identifier: GPL-3.0
// cctest_pr_022004fc.c --- cctest case pr_022004fc
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x715b6 */
/* @exp_ticks 0x1c */
/* @sim_err 9.91 */
#include <stdint.h>

static int8_t v0 = 12;
static uint16_t v1 = 32787;
static uint16_t v2 = 3881;
static uint8_t v3 = 230;
static int16_t v4 = -8800;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   w = (int64_t)(~v0);
   acc += (int)(w & 0xFFFF) * 1;
   acc += (int)((~v1) / 4) * 4;
   w = (int64_t)(-v2);
   acc += (int)(w & 0xFFFF) * 7;
   acc += (int)((~v3) >> 11) * 10;
   w = (~v4);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 13;
   return acc;
}
