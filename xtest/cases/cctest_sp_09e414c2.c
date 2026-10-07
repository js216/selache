// SPDX-License-Identifier: GPL-3.0
// cctest_sp_09e414c2.c --- cctest case sp_09e414c2
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 8.15 */
#include <stdint.h>

static int16_t td_v0 = 14238;
static uint32_t td_v1 = 577782;
static uint16_t td_v2 = 47062;
static uint16_t td_v3 = 58784;
static int16_t td_v4 = 14587;
static short pl_v0 = 14238;
static unsigned int pl_v1 = 577782;
static unsigned short pl_v2 = 47062;
static unsigned short pl_v3 = 58784;
static short pl_v4 = 14587;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (((~td_v0) < 0) ? 1 : 0) * 1;
   acc += (int)((td_v1 + 1) / 2) * 6;
   acc += (int)((~td_v2) / 3) * 11;
   acc += (int)((~td_v3) >> 2) * 16;
   acc += (int)((~td_v4) / 6) * 21;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (((~pl_v0) < 0) ? 1 : 0) * 1;
   acc += (int)((pl_v1 + 1) / 2) * 6;
   acc += (int)((~pl_v2) / 3) * 11;
   acc += (int)((~pl_v3) >> 2) * 16;
   acc += (int)((~pl_v4) / 6) * 21;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
