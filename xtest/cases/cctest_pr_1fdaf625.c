// SPDX-License-Identifier: GPL-3.0
// cctest_pr_1fdaf625.c --- cctest case pr_1fdaf625
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9a6c4 */
/* @exp_ticks 0x1f */
/* @sim_err 8.11 */
#include <stdint.h>

static signed char v0 = 4;
static int16_t v1 = 17808;
static int16_t v2 = -2309;
static uint16_t v3 = 21377;
static unsigned char v4 = 108;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (((-v0)) < 0 ? 1 : 0) * 1;
   w = (int64_t)(-v1);
   acc += (int)(w & 0xFFFF) * 4;
   w = (-v2);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 7;
   w = (int64_t)(-v3);
   acc += (int)(w & 0xFFFF) * 10;
   acc += (((-v4)) < 0 ? 1 : 0) * 13;
   return acc;
}
