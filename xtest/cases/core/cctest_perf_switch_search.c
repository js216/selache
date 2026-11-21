// SPDX-License-Identifier: GPL-3.0
// cctest_perf_switch_search.c --- a switch of many cases searched by halves
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe5e3a100 */
/* @exp_ticks 0x38f40 */
/* @sim_err 18663 */
/* @max_ticks 2400000 */
/* @slow_without switch_search */

/* A command dispatch: 64 cases, each value looked up in turn.  Halving
   the sorted cases takes about 7 compares where testing them in order
   takes 32 on average. */

#include <stdint.h>

static volatile unsigned rounds = 40U;

__attribute__((noinline)) static unsigned dispatch(unsigned op)
{
   switch (op) {
   case 3: return 0U;
   case 8: return 37U;
   case 13: return 74U;
   case 18: return 10U;
   case 23: return 47U;
   case 28: return 84U;
   case 33: return 20U;
   case 38: return 57U;
   case 43: return 94U;
   case 48: return 30U;
   case 53: return 67U;
   case 58: return 3U;
   case 63: return 40U;
   case 68: return 77U;
   case 73: return 13U;
   case 78: return 50U;
   case 83: return 87U;
   case 88: return 23U;
   case 93: return 60U;
   case 98: return 97U;
   case 103: return 33U;
   case 108: return 70U;
   case 113: return 6U;
   case 118: return 43U;
   case 123: return 80U;
   case 128: return 16U;
   case 133: return 53U;
   case 138: return 90U;
   case 143: return 26U;
   case 148: return 63U;
   case 153: return 100U;
   case 158: return 36U;
   case 163: return 73U;
   case 168: return 9U;
   case 173: return 46U;
   case 178: return 83U;
   case 183: return 19U;
   case 188: return 56U;
   case 193: return 93U;
   case 198: return 29U;
   case 203: return 66U;
   case 208: return 2U;
   case 213: return 39U;
   case 218: return 76U;
   case 223: return 12U;
   case 228: return 49U;
   case 233: return 86U;
   case 238: return 22U;
   case 243: return 59U;
   case 248: return 96U;
   case 253: return 32U;
   case 258: return 69U;
   case 263: return 5U;
   case 268: return 42U;
   case 273: return 79U;
   case 278: return 15U;
   case 283: return 52U;
   case 288: return 89U;
   case 293: return 25U;
   case 298: return 62U;
   case 303: return 99U;
   case 308: return 35U;
   case 313: return 72U;
   case 318: return 8U;
   default: return 7U;
   }
}

int test_main(void)
{
   uint32_t h = 0U;
   const unsigned n = rounds;
   for (unsigned r = 0U; r < n; r++)
      for (unsigned op = 0U; op < 330U; op += 1U)
         h = (h * 33U) ^ dispatch(op);
   return (int)h;
}
