// SPDX-License-Identifier: GPL-3.0
// cctest_sp_028d5252.c --- cctest case sp_028d5252
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 7.23 */
#include <stdint.h>

static uint8_t td_v0 = 36;
static int8_t td_v1 = -56;
static int16_t td_v2 = -28995;
static unsigned char pl_v0 = 36;
static signed char pl_v1 = -56;
static short pl_v2 = -28995;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)((~td_v0) / 3) * 1;
   acc += (((~td_v1) < 0) ? 1 : 0) * 6;
   acc += (int)((~td_v2) / 4) * 11;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)((~pl_v0) / 3) * 1;
   acc += (((~pl_v1) < 0) ? 1 : 0) * 6;
   acc += (int)((~pl_v2) / 4) * 11;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
