// SPDX-License-Identifier: GPL-3.0
// cctest_sp_045b9a80.c --- cctest case sp_045b9a80
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 9.24 */
#include <stdint.h>

static uint8_t td_v0 = 140;
static int8_t td_v1 = -77;
static unsigned char pl_v0 = 140;
static signed char pl_v1 = -77;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)((~td_v0) / 5) * 1;
   acc += (int)((~td_v1) / 7) * 6;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)((~pl_v0) / 5) * 1;
   acc += (int)((~pl_v1) / 7) * 6;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
