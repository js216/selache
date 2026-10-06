// SPDX-License-Identifier: GPL-3.0
// cctest_perf_gather_index.c --- cctest case perf_gather_index
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb2e8fc54 */
/* @exp_ticks 0x11e4 */
/* @sim_err 5.45 */
/* @max_ticks 38866 */
/* @slow_without early_index */

// Two table reads a turn, each at an index loaded the turn before.

#include <stdint.h>
#define N 500
static int32_t tab[64], out[N];
static uint8_t ia[N], ib[N];
static void gather(int32_t *restrict o, const uint8_t *restrict a, const uint8_t *restrict b, int n)
{
   for (int i = 0; i < n; i++)
      o[i] = tab[a[i]] * 3 + tab[b[i]];
}
int test_main(void)
{
   for (int i = 0; i < 64; i++) tab[i] = i * i - 77;
   for (int i = 0; i < N; i++) { ia[i] = (uint8_t)((i * 7) & 63); ib[i] = (uint8_t)((i * 11 + 5) & 63); }
   gather(out, ia, ib, N);
   uint32_t h = 0;
   for (int i = 0; i < N; i++) h = h * 31U + (uint32_t)out[i];
   return (int)h;
}
