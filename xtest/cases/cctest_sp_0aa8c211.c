// SPDX-License-Identifier: GPL-3.0
// cctest_sp_0aa8c211.c --- cctest case sp_0aa8c211
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 5.81 */
#include <stdint.h>

static uint16_t td_v0 = 373;
static uint32_t td_v1 = 3765292;
static uint16_t td_v2 = 51974;
static int16_t td_v3 = -21238;
static unsigned short pl_v0 = 373;
static unsigned int pl_v1 = 3765292;
static unsigned short pl_v2 = 51974;
static short pl_v3 = -21238;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)(((int64_t)(~td_v0) >> 32) & 0xFF) * 1;
   acc += (int)((td_v1 + 1) / 4) * 6;
   acc += (int)(((int64_t)(-td_v2) >> 32) & 0xFF) * 11;
   acc += (((~td_v3) < 0) ? 1 : 0) * 16;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)(((int64_t)(~pl_v0) >> 32) & 0xFF) * 1;
   acc += (int)((pl_v1 + 1) / 4) * 6;
   acc += (int)(((int64_t)(-pl_v2) >> 32) & 0xFF) * 11;
   acc += (((~pl_v3) < 0) ? 1 : 0) * 16;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
