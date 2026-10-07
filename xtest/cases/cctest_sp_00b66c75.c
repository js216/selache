// SPDX-License-Identifier: GPL-3.0
// cctest_sp_00b66c75.c --- cctest case sp_00b66c75
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xed */
/* @sim_err 6.23 */
#include <stdint.h>

static int8_t td_v0 = -64;
static uint64_t td_v1 = 1762224;
static uint8_t td_v2 = 232;
static uint16_t td_v3 = 26739;
static int8_t td_v4 = 98;
static signed char pl_v0 = -64;
static unsigned long long pl_v1 = 1762224;
static unsigned char pl_v2 = 232;
static unsigned short pl_v3 = 26739;
static signed char pl_v4 = 98;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)((~td_v0) / 2) * 1;
   acc += (int)((-td_v1) % 3) * 6;
   acc += (int)((~td_v2) / 7) * 11;
   acc += (int)((~td_v3) >> 7) * 16;
   acc += (((~td_v4) < 0) ? 1 : 0) * 21;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)((~pl_v0) / 2) * 1;
   acc += (int)((-pl_v1) % 3) * 6;
   acc += (int)((~pl_v2) / 7) * 11;
   acc += (int)((~pl_v3) >> 7) * 16;
   acc += (((~pl_v4) < 0) ? 1 : 0) * 21;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
