// SPDX-License-Identifier: GPL-3.0
// cctest_pr_30b17d0b.c --- cctest case pr_30b17d0b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x60898 */
/* @exp_ticks 0x1e */
/* @sim_err 6.84 */
#include <stdint.h>

static short v0 = 26454;
static short v1 = -8366;
static int8_t v2 = -82;
static int16_t v3 = 26606;
static uint8_t v4 = 32;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((~v0) >> 13) * 1;
   acc += (int)((~v1) / 6) * 4;
   w = (int64_t)(~v2);
   acc += (int)(w & 0xFFFF) * 7;
   w = (int64_t)(~v3);
   acc += (int)(w & 0xFFFF) * 10;
   w = (~v4);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 13;
   return acc;
}
