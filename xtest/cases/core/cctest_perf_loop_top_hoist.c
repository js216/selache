// SPDX-License-Identifier: GPL-3.0
// cctest_perf_loop_top_hoist.c --- a byte loop's load moved past the loop top
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xeb855dfd */
/* @exp_ticks 0x3d78 */
/* @sim_err 2518 */
/* @max_ticks 129000 */
/* @slow_without loop_top_hoist */

/* csmith's CRC of a byte array: each pass loads a byte through an
   address it computes, then runs eight passes of an inner loop, which
   hold every data register.  The address register is reused, so the
   load at the top is stale when the loop ends; the constants after it
   run before it instead of NOPs. */
#include <stdint.h>

static uint8_t bytes[64];
static volatile unsigned vn = 64U, vrep = 40U;

static uint32_t spread;

static uint32_t crc(uint32_t c, const uint8_t *b, unsigned n, uint32_t poly, uint32_t mix)
{
   uint32_t s = 0U, t = mix;
   for (unsigned i = 0U; i < n; i++) {
      uint32_t x = b[i];
      s += t;
      t = (t << 3) | (t >> 29);
      x = (c ^ x) & 0xFFU;
      for (int k = 0; k < 8; k++)
         x = (x & 1U) ? (x >> 1) ^ poly : x >> 1;
      c = ((c >> 8) ^ x) + (mix & (uint32_t)i);
   }
   spread += s;
   return c;
}

int test_main(void)
{
   for (unsigned i = 0U; i < 64U; i++)
      bytes[i] = (uint8_t)(i * 37U + 11U);
   uint32_t c = 0xFFFFFFFFU;
   const unsigned n = vn, rep = vrep;
   for (unsigned r = 0U; r < rep; r++)
      c = crc(c, bytes, n, 0xEDB88320U, r);
   return (int)(c ^ spread);
}
