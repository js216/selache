// SPDX-License-Identifier: GPL-3.0
// cctest_sp_11700123.c --- cctest case sp_11700123
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x7b */
/* @sim_err 9.14 */
#include <stdint.h>

static int16_t td_v0 = -21537;
static int64_t td_v1 = -842781;
static short pl_v0 = -21537;
static long long pl_v1 = -842781;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)((~td_v0) / 8) * 1;
   acc += (int)((-td_v1) % 7) * 6;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)((~pl_v0) / 8) * 1;
   acc += (int)((-pl_v1) % 7) * 6;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
