// SPDX-License-Identifier: GPL-3.0
// cctest_sp_0a2ea469.c --- cctest case sp_0a2ea469
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 8.56 */
#include <stdint.h>

static uint8_t td_v0 = 105;
static uint16_t td_v1 = 61963;
static int16_t td_v2 = -31696;
static unsigned char pl_v0 = 105;
static unsigned short pl_v1 = 61963;
static short pl_v2 = -31696;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)(((int64_t)(-td_v0) >> 32) & 0xFF) * 1;
   acc += (int)((~td_v1) / 3) * 6;
   acc += (int)((~td_v2) / 6) * 11;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)(((int64_t)(-pl_v0) >> 32) & 0xFF) * 1;
   acc += (int)((~pl_v1) / 3) * 6;
   acc += (int)((~pl_v2) / 6) * 11;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
