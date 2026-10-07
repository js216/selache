// SPDX-License-Identifier: GPL-3.0
// cctest_sp_0e42d43c.c --- cctest case sp_0e42d43c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 8.06 */
#include <stdint.h>

static int16_t td_v0 = 31897;
static uint16_t td_v1 = 53200;
static uint8_t td_v2 = 16;
static int8_t td_v3 = -67;
static short pl_v0 = 31897;
static unsigned short pl_v1 = 53200;
static unsigned char pl_v2 = 16;
static signed char pl_v3 = -67;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)((~td_v0) / 7) * 1;
   acc += (int)((~td_v1) >> 4) * 6;
   acc += (((~td_v2) < 0) ? 1 : 0) * 11;
   acc += (int)(((int64_t)(-td_v3) >> 32) & 0xFF) * 16;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)((~pl_v0) / 7) * 1;
   acc += (int)((~pl_v1) >> 4) * 6;
   acc += (((~pl_v2) < 0) ? 1 : 0) * 11;
   acc += (int)(((int64_t)(-pl_v3) >> 32) & 0xFF) * 16;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
