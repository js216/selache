// SPDX-License-Identifier: GPL-3.0
// cctest_sp_00a9027d.c --- cctest case sp_00a9027d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x20 */
/* @sim_err 8.88 */
#include <stdint.h>

static uint16_t td_v0 = 33125;
static int32_t td_v1 = -741986;
static int16_t td_v2 = -7248;
static uint8_t td_v3 = 217;
static unsigned short pl_v0 = 33125;
static int pl_v1 = -741986;
static short pl_v2 = -7248;
static unsigned char pl_v3 = 217;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (((~td_v0) < 0) ? 1 : 0) * 1;
   acc += (int)((td_v1 + 1) / 8) * 6;
   acc += (int)(((int64_t)(~td_v2) >> 32) & 0xFF) * 11;
   acc += (int)((~td_v3) >> 7) * 16;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (((~pl_v0) < 0) ? 1 : 0) * 1;
   acc += (int)((pl_v1 + 1) / 8) * 6;
   acc += (int)(((int64_t)(~pl_v2) >> 32) & 0xFF) * 11;
   acc += (int)((~pl_v3) >> 7) * 16;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
