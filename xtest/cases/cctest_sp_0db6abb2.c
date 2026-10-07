// SPDX-License-Identifier: GPL-3.0
// cctest_sp_0db6abb2.c --- cctest case sp_0db6abb2
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 6.81 */
#include <stdint.h>

static uint8_t td_v0 = 69;
static uint8_t td_v1 = 136;
static int16_t td_v2 = 8552;
static uint16_t td_v3 = 29463;
static uint16_t td_v4 = 5276;
static unsigned char pl_v0 = 69;
static unsigned char pl_v1 = 136;
static short pl_v2 = 8552;
static unsigned short pl_v3 = 29463;
static unsigned short pl_v4 = 5276;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)((~td_v0) >> 1) * 1;
   acc += (int)(((int64_t)(-td_v1) >> 32) & 0xFF) * 6;
   acc += (int)(((int64_t)(~td_v2) >> 32) & 0xFF) * 11;
   acc += (int)((~td_v3) >> 2) * 16;
   acc += (((~td_v4) < 0) ? 1 : 0) * 21;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)((~pl_v0) >> 1) * 1;
   acc += (int)(((int64_t)(-pl_v1) >> 32) & 0xFF) * 6;
   acc += (int)(((int64_t)(~pl_v2) >> 32) & 0xFF) * 11;
   acc += (int)((~pl_v3) >> 2) * 16;
   acc += (((~pl_v4) < 0) ? 1 : 0) * 21;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
