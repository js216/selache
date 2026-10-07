// SPDX-License-Identifier: GPL-3.0
// cctest_sp_0bb55e05.c --- cctest case sp_0bb55e05
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 8.62 */
#include <stdint.h>

static int16_t td_v0 = -21580;
static int16_t td_v1 = 4627;
static int16_t td_v2 = -6064;
static int16_t td_v3 = 8528;
static int16_t td_v4 = 18261;
static short pl_v0 = -21580;
static short pl_v1 = 4627;
static short pl_v2 = -6064;
static short pl_v3 = 8528;
static short pl_v4 = 18261;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)((~td_v0) >> 5) * 1;
   acc += (int)(((int64_t)(-td_v1) >> 32) & 0xFF) * 6;
   acc += (int)((~td_v2) / 9) * 11;
   acc += (int)((~td_v3) >> 3) * 16;
   acc += (int)(((int64_t)(-td_v4) >> 32) & 0xFF) * 21;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)((~pl_v0) >> 5) * 1;
   acc += (int)(((int64_t)(-pl_v1) >> 32) & 0xFF) * 6;
   acc += (int)((~pl_v2) / 9) * 11;
   acc += (int)((~pl_v3) >> 3) * 16;
   acc += (int)(((int64_t)(-pl_v4) >> 32) & 0xFF) * 21;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
