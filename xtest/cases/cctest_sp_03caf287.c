// SPDX-License-Identifier: GPL-3.0
// cctest_sp_03caf287.c --- cctest case sp_03caf287
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 9.02 */
#include <stdint.h>

static int8_t td_v0 = 121;
static int8_t td_v1 = -107;
static signed char pl_v0 = 121;
static signed char pl_v1 = -107;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)(((int64_t)(~td_v0) >> 32) & 0xFF) * 1;
   acc += (int)((~td_v1) >> 7) * 6;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)(((int64_t)(~pl_v0) >> 32) & 0xFF) * 1;
   acc += (int)((~pl_v1) >> 7) * 6;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
