// SPDX-License-Identifier: GPL-3.0
// cctest_sp_0d17e311.c --- cctest case sp_0d17e311
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 7.64 */
#include <stdint.h>

static uint8_t td_v0 = 36;
static uint8_t td_v1 = 76;
static unsigned char pl_v0 = 36;
static unsigned char pl_v1 = 76;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)(((int64_t)(-td_v0) >> 32) & 0xFF) * 1;
   acc += (int)(((int64_t)(-td_v1) >> 32) & 0xFF) * 6;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)(((int64_t)(-pl_v0) >> 32) & 0xFF) * 1;
   acc += (int)(((int64_t)(-pl_v1) >> 32) & 0xFF) * 6;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
