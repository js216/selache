// SPDX-License-Identifier: GPL-3.0
// cctest_perf_crc_bytes.c --- cctest case perf_crc_bytes
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xddee1994 */
/* @exp_ticks 0x15948 */
/* @sim_err 36276 */
/* @max_ticks 774029 */
/* @slow_without extract_byte,graph,hoist,hwloops,known_bits,outer_loops,promote_globals */

// A running hash over the bytes of 64-bit values, low byte first: the
// state shifted down a byte, the byte mixed in by a multiply, the high
// bits folded back.

#include <stdint.h>

static uint32_t crc = 0xFFFFFFFFU;

static void crc_byte(uint8_t b)
{
   crc = ((crc >> 8) & 0x00FFFFFFU) ^ (((crc ^ (uint32_t)b) & 0xFFU) * 0x01000193U);
   crc ^= (crc >> 20) & 0xFFFU;
}

static void crc_u64s(const uint64_t *v, unsigned n)
{
   for (unsigned j = 0U; j < n; j++)
      for (int i = 0; i < 8; i++)
         crc_byte((uint8_t)((v[j] >> (i * 8)) & 0xFFU));
}

#pragma section("seg_l1_block3_bss")
static uint64_t vals[64];

int test_main(void)
{
   for (uint32_t k = 0U; k < 64U; k++)
      vals[k] = ((uint64_t)(k * 2654435761U) << 32) | (k * 40503U + 0x1234U);
   for (unsigned k = 0U; k < 60U; k++)
      crc_u64s(vals, 64U);
   return (int)(crc ^ 0xFFFFFFFFU);
}
