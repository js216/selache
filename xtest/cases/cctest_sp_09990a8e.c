// SPDX-License-Identifier: GPL-3.0
// cctest_sp_09990a8e.c --- cctest case sp_09990a8e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 7.75 */
#include <stdint.h>

static int8_t td_v0 = 85;
static int16_t td_v1 = 24153;
static int16_t td_v2 = -27238;
static signed char pl_v0 = 85;
static short pl_v1 = 24153;
static short pl_v2 = -27238;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)((~td_v0) / 5) * 1;
   acc += (int)(((int64_t)(-td_v1) >> 32) & 0xFF) * 6;
   acc += (int)((~td_v2) >> 5) * 11;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)((~pl_v0) / 5) * 1;
   acc += (int)(((int64_t)(-pl_v1) >> 32) & 0xFF) * 6;
   acc += (int)((~pl_v2) >> 5) * 11;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
