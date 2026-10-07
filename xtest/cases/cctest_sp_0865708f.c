// SPDX-License-Identifier: GPL-3.0
// cctest_sp_0865708f.c --- cctest case sp_0865708f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x8b */
/* @sim_err 8.47 */
#include <stdint.h>

static uint16_t td_v0 = 27305;
static uint16_t td_v1 = 48345;
static uint8_t td_v2 = 180;
static int64_t td_v3 = -1334644;
static uint8_t td_v4 = 215;
static unsigned short pl_v0 = 27305;
static unsigned short pl_v1 = 48345;
static unsigned char pl_v2 = 180;
static long long pl_v3 = -1334644;
static unsigned char pl_v4 = 215;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (((~td_v0) < 0) ? 1 : 0) * 1;
   acc += (int)(((int64_t)(-td_v1) >> 32) & 0xFF) * 6;
   acc += (((~td_v2) < 0) ? 1 : 0) * 11;
   acc += (int)((-td_v3) % 3) * 16;
   acc += (int)(((int64_t)(-td_v4) >> 32) & 0xFF) * 21;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (((~pl_v0) < 0) ? 1 : 0) * 1;
   acc += (int)(((int64_t)(-pl_v1) >> 32) & 0xFF) * 6;
   acc += (((~pl_v2) < 0) ? 1 : 0) * 11;
   acc += (int)((-pl_v3) % 3) * 16;
   acc += (int)(((int64_t)(-pl_v4) >> 32) & 0xFF) * 21;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
