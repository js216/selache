// SPDX-License-Identifier: GPL-3.0
// cctest_pr_1a13cd5b.c --- cctest case pr_1a13cd5b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x21ead */
/* @exp_ticks 0x1a */
/* @sim_err 9.77 */
#include <stdint.h>

static unsigned short v0 = 51406;
static signed char v1 = -26;
static unsigned short v2 = 40594;
static short v3 = 10703;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (((~v0)) < 0 ? 1 : 0) * 1;
   w = (-v1);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 4;
   w = (int64_t)(-v2);
   acc += (int)(w & 0xFFFF) * 7;
   acc += (int)((-v3) / 3) * 10;
   return acc;
}
