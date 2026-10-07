// SPDX-License-Identifier: GPL-3.0
// cctest_sp_15f3290a.c --- cctest case sp_15f3290a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x61 */
/* @sim_err 7.41 */
#include <stdint.h>

static int8_t td_v0 = -42;
static uint64_t td_v1 = 1151505;
static uint8_t td_v2 = 42;
static uint64_t td_v3 = 3269555;
static int16_t td_v4 = 25077;
static signed char pl_v0 = -42;
static unsigned long long pl_v1 = 1151505;
static unsigned char pl_v2 = 42;
static unsigned long long pl_v3 = 3269555;
static short pl_v4 = 25077;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)(((int64_t)(~td_v0) >> 32) & 0xFF) * 1;
   acc += (int)((td_v1 >> 0) & 0xFF) * 6;
   acc += (int)(((int64_t)(-td_v2) >> 32) & 0xFF) * 11;
   acc += (int)((td_v3 + 1) / 2) * 16;
   acc += (int)((~td_v4) >> 7) * 21;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)(((int64_t)(~pl_v0) >> 32) & 0xFF) * 1;
   acc += (int)((pl_v1 >> 0) & 0xFF) * 6;
   acc += (int)(((int64_t)(-pl_v2) >> 32) & 0xFF) * 11;
   acc += (int)((pl_v3 + 1) / 2) * 16;
   acc += (int)((~pl_v4) >> 7) * 21;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
