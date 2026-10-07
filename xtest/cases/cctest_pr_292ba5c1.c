// SPDX-License-Identifier: GPL-3.0
// cctest_pr_292ba5c1.c --- cctest case pr_292ba5c1
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfffffca3 */
/* @exp_ticks 0x1a */
/* @sim_err 10.30 */
#include <stdint.h>

static int8_t v0 = -87;
static unsigned short v1 = 26880;
static signed char v2 = 120;
static uint8_t v3 = 209;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   w = (~v0);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 1;
   acc += (int)((~v1) >> 7) * 4;
   w = (-v2);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 7;
   acc += (int)((~v3) >> 12) * 10;
   return acc;
}
