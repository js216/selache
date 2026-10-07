// SPDX-License-Identifier: GPL-3.0
// cctest_sp_0c112965.c --- cctest case sp_0c112965
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 7.92 */
#include <stdint.h>

static int8_t td_v0 = 0;
static uint64_t td_v1 = 3520373;
static uint8_t td_v2 = 193;
static signed char pl_v0 = 0;
static unsigned long long pl_v1 = 3520373;
static unsigned char pl_v2 = 193;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)((~td_v0) / 7) * 1;
   acc += (int)((td_v1 >> 0) & 0xFF) * 6;
   acc += (int)(((int64_t)(-td_v2) >> 32) & 0xFF) * 11;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)((~pl_v0) / 7) * 1;
   acc += (int)((pl_v1 >> 0) & 0xFF) * 6;
   acc += (int)(((int64_t)(-pl_v2) >> 32) & 0xFF) * 11;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
