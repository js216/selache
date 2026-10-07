// SPDX-License-Identifier: GPL-3.0
// cctest_pr_04c709e1.c --- cctest case pr_04c709e1
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfffffdf4 */
/* @exp_ticks 0x18 */
/* @sim_err 6.72 */
#include <stdint.h>

static unsigned short v0 = 12872;
static int16_t v1 = 7480;
static signed char v2 = 108;
static unsigned char v3 = 94;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   w = (~v0);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 1;
   acc += (int)((-v1) >> 15) * 4;
   acc += (int)((~v2) >> 4) * 7;
   acc += (int)((-v3) / 2) * 10;
   return acc;
}
