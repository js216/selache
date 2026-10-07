// SPDX-License-Identifier: GPL-3.0
// cctest_sp_1135d98c.c --- cctest case sp_1135d98c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x2b */
/* @sim_err 6.28 */
#include <stdint.h>

static uint8_t td_v0 = 68;
static int8_t td_v1 = 127;
static uint8_t td_v2 = 149;
static int16_t td_v3 = 13486;
static uint8_t td_v4 = 224;
static unsigned char pl_v0 = 68;
static signed char pl_v1 = 127;
static unsigned char pl_v2 = 149;
static short pl_v3 = 13486;
static unsigned char pl_v4 = 224;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)(((int64_t)(-td_v0) >> 32) & 0xFF) * 1;
   acc += (int)(((int64_t)(-td_v1) >> 32) & 0xFF) * 6;
   acc += (int)((~td_v2) / 4) * 11;
   acc += (((~td_v3) < 0) ? 1 : 0) * 16;
   acc += (int)(((int64_t)(-td_v4) >> 32) & 0xFF) * 21;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)(((int64_t)(-pl_v0) >> 32) & 0xFF) * 1;
   acc += (int)(((int64_t)(-pl_v1) >> 32) & 0xFF) * 6;
   acc += (int)((~pl_v2) / 4) * 11;
   acc += (((~pl_v3) < 0) ? 1 : 0) * 16;
   acc += (int)(((int64_t)(-pl_v4) >> 32) & 0xFF) * 21;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
