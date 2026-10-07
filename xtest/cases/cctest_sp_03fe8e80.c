// SPDX-License-Identifier: GPL-3.0
// cctest_sp_03fe8e80.c --- cctest case sp_03fe8e80
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x80 */
/* @sim_err 8.77 */
#include <stdint.h>

static uint8_t td_v0 = 111;
static int64_t td_v1 = 1245774;
static unsigned char pl_v0 = 111;
static long long pl_v1 = 1245774;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)(((int64_t)(-td_v0) >> 32) & 0xFF) * 1;
   acc += (int)((-td_v1) % 7) * 6;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)(((int64_t)(-pl_v0) >> 32) & 0xFF) * 1;
   acc += (int)((-pl_v1) % 7) * 6;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
