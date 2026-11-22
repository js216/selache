// SPDX-License-Identifier: GPL-3.0
// cctest_perf_dag2_saves.c --- a short walk on both DAGs, called often
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8effb478 */
/* @exp_ticks 0x75e7 */
/* @sim_err 4830 */
/* @max_ticks 242400 */
/* @slow_without dag2_saves */

/* Each call walks a on DAG1 and b on DAG2 and keeps both index
   registers for its caller: I8 is saved with one store through I6. */
static int a[64], b[64];

__attribute__((noinline)) static int mix(const int *x, const int *y, int n)
{
   int s = 0;
   for (int i = 0; i < n; i++)
      s += x[i] ^ y[i];
   return s;
}

int test_main(void)
{
   for (int i = 0; i < 64; i++) {
      a[i] = i * 7;
      b[i] = 3 * i + 1;
   }
   unsigned acc = 0;
   for (int r = 0; r < 2000; r++)
      acc = acc * 31U + (unsigned)mix(&a[r & 31], &b[r & 15], 4 + (r & 3));
   return (int)acc;
}
