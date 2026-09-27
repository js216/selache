// SPDX-License-Identifier: MIT
// cctest_perf_crc_bytes.c --- cctest case perf_crc_bytes
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb7fb7e2 */
/* @max_ticks 721657 */
/* @slow_without extract_byte,graph,hoist,hwloops,known_bits,promote_globals */

// A table-driven CRC-32 over the bytes of 64-bit values, low byte first,
// its high bits folded back after each byte.

#include <stdint.h>

static uint32_t tab[256];
static uint32_t crc = 0xFFFFFFFFU;

static void gen(void)
{
   for (uint32_t i = 0U; i < 256U; i++) {
      uint32_t c = i;
      for (int j = 0; j < 8; j++)
         c = (c & 1U) ? ((c >> 1) ^ 0xEDB88320U) : (c >> 1);
      tab[i] = c;
   }
}

static void crc_byte(uint8_t b)
{
   crc = ((crc >> 8) & 0x00FFFFFFU) ^ tab[(crc ^ (uint32_t)b) & 0xFFU];
   crc ^= (crc >> 20) & 0xFFFU;
}

static void crc_u64s(const uint64_t *v, unsigned n)
{
   for (unsigned j = 0U; j < n; j++)
      for (int i = 0; i < 8; i++)
         crc_byte((uint8_t)((v[j] >> (i * 8)) & 0xFFU));
}

int test_main(void)
{
   static uint64_t vals[64];
   gen();
   for (uint32_t k = 0U; k < 64U; k++)
      vals[k] = ((uint64_t)(k * 2654435761U) << 32) | (k * 40503U + 0x1234U);
   for (unsigned k = 0U; k < 60U; k++)
      crc_u64s(vals, 64U);
   return (int)(crc ^ 0xFFFFFFFFU);
}
