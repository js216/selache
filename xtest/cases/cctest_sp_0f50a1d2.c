// SPDX-License-Identifier: GPL-3.0
// cctest_sp_0f50a1d2.c --- cctest case sp_0f50a1d2
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 7.98 */
#include <stdint.h>

static int16_t td_v0 = -8362;
static uint32_t td_v1 = 3521693;
static int8_t td_v2 = -112;
static int64_t td_v3 = -227688;
static short pl_v0 = -8362;
static unsigned int pl_v1 = 3521693;
static signed char pl_v2 = -112;
static long long pl_v3 = -227688;

static int with_typedefs(void)
{
   int acc = 0;
   acc += (int)((~td_v0) / 3) * 1;
   acc += (int)((-td_v1) % 6) * 6;
   acc += (int)(((int64_t)(~td_v2) >> 32) & 0xFF) * 11;
   acc += (int)((td_v3 >> 0) & 0xFF) * 16;
   return acc;
}

static int with_plain(void)
{
   int acc = 0;
   acc += (int)((~pl_v0) / 3) * 1;
   acc += (int)((-pl_v1) % 6) * 6;
   acc += (int)(((int64_t)(~pl_v2) >> 32) & 0xFF) * 11;
   acc += (int)((pl_v3 >> 0) & 0xFF) * 16;
   return acc;
}

int test_main(void)
{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}
