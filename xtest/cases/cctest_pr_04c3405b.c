// SPDX-License-Identifier: GPL-3.0
// cctest_pr_04c3405b.c --- cctest case pr_04c3405b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfffee253 */
/* @exp_ticks 0x1b */
/* @sim_err 10.10 */
#include <stdint.h>

static uint16_t v0 = 45847;
static unsigned short v1 = 63247;
static uint8_t v2 = 74;
static int8_t v3 = 45;
static signed char v4 = -90;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((~v0) / 2) * 1;
   acc += (int)((-v1) / 5) * 4;
   acc += (((-v2)) < 0 ? 1 : 0) * 7;
   w = (~v3);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 10;
   acc += (int)((-v4) / 3) * 13;
   return acc;
}
