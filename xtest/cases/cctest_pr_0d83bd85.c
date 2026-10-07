// SPDX-License-Identifier: GPL-3.0
// cctest_pr_0d83bd85.c --- cctest case pr_0d83bd85
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x102dd */
/* @exp_ticks 0x1b */
/* @sim_err 7.55 */
#include <stdint.h>

static int16_t v0 = 8178;
static uint16_t v1 = 63339;
static uint16_t v2 = 38802;
static signed char v3 = -107;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   w = (int64_t)(-v0);
   acc += (int)(w & 0xFFFF) * 1;
   w = (int64_t)(-v1);
   acc += (int)(w & 0xFFFF) * 4;
   w = (~v2);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 7;
   acc += (int)((~v3) / 8) * 10;
   return acc;
}
