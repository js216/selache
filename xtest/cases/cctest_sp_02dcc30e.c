// SPDX-License-Identifier: GPL-3.0
// cctest_sp_02dcc30e.c --- cctest case sp_02dcc30e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xee */
/* @sim_err 5.78 */
#include <stdint.h>

static int8_t td_v0 = 48;
static int16_t td_v1 = 20536;
static uint16_t td_v2 = 26145;
static uint64_t td_v3 = 918920;
static int8_t td_v4 = 48;
static signed char pl_v0 = 48;
static short pl_v1 = 20536;
static unsigned short pl_v2 = 26145;
static unsigned long long pl_v3 = 918920;
static signed char pl_v4 = 48;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)((~td_v0) / 9) * 1;
   acc += (int)((~td_v1) / 2) * 6;
   acc += (int)((~td_v2) / 8) * 11;
   acc += (int)((-td_v3) % 3) * 16;
   acc += (int)(((int64_t)(~td_v4) >> 32) & 0xFF) * 21;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)((~pl_v0) / 9) * 1;
   acc += (int)((~pl_v1) / 2) * 6;
   acc += (int)((~pl_v2) / 8) * 11;
   acc += (int)((-pl_v3) % 3) * 16;
   acc += (int)(((int64_t)(~pl_v4) >> 32) & 0xFF) * 21;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
