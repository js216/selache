// SPDX-License-Identifier: GPL-3.0
// cctest_sp_1063d7aa.c --- cctest case sp_1063d7aa
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x7d */
/* @sim_err 8.86 */
#include <stdint.h>

static int8_t td_v0 = 24;
static int64_t td_v1 = -758698;
static int8_t td_v2 = 25;
static signed char pl_v0 = 24;
static long long pl_v1 = -758698;
static signed char pl_v2 = 25;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)((~td_v0) >> 3) * 1;
   acc += (int)((td_v1 + 1) / 9) * 6;
   acc += (int)(((int64_t)(~td_v2) >> 32) & 0xFF) * 11;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)((~pl_v0) >> 3) * 1;
   acc += (int)((pl_v1 + 1) / 9) * 6;
   acc += (int)(((int64_t)(~pl_v2) >> 32) & 0xFF) * 11;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
