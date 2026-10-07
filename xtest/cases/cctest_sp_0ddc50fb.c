// SPDX-License-Identifier: GPL-3.0
// cctest_sp_0ddc50fb.c --- cctest case sp_0ddc50fb
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x82 */
/* @sim_err 8.60 */
#include <stdint.h>

static uint8_t td_v0 = 92;
static int16_t td_v1 = -18413;
static int8_t td_v2 = 67;
static int64_t td_v3 = 877113;
static unsigned char pl_v0 = 92;
static short pl_v1 = -18413;
static signed char pl_v2 = 67;
static long long pl_v3 = 877113;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)(((int64_t)(-td_v0) >> 32) & 0xFF) * 1;
   acc += (int)(((int64_t)(~td_v1) >> 32) & 0xFF) * 6;
   acc += (((~td_v2) < 0) ? 1 : 0) * 11;
   acc += (int)((td_v3 + 1) / 4) * 16;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)(((int64_t)(-pl_v0) >> 32) & 0xFF) * 1;
   acc += (int)(((int64_t)(~pl_v1) >> 32) & 0xFF) * 6;
   acc += (((~pl_v2) < 0) ? 1 : 0) * 11;
   acc += (int)((pl_v3 + 1) / 4) * 16;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
