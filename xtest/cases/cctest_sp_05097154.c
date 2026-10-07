// SPDX-License-Identifier: GPL-3.0
// cctest_sp_05097154.c --- cctest case sp_05097154
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 7.87 */
#include <stdint.h>

static uint8_t td_v0 = 42;
static uint32_t td_v1 = 2137700;
static uint16_t td_v2 = 331;
static unsigned char pl_v0 = 42;
static unsigned int pl_v1 = 2137700;
static unsigned short pl_v2 = 331;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)((~td_v0) >> 5) * 1;
   acc += (int)((td_v1 + 1) / 8) * 6;
   acc += (int)((~td_v2) / 2) * 11;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)((~pl_v0) >> 5) * 1;
   acc += (int)((pl_v1 + 1) / 8) * 6;
   acc += (int)((~pl_v2) / 2) * 11;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
