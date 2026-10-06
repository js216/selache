// SPDX-License-Identifier: GPL-3.0
// cctest_dag_loops_side_by_side.c --- loops one after another each walk their pointers on the DAGs
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xF1F4380 */
/* @exp_ticks 0x400 */
/* @sim_err 8.61 */

/* Three loops one after another, each reading four arrays: twelve pointer
 * walks where the DAGs have nine index registers.  A walk's register is
 * free again after its loop, so every loop walks all four; a loop left
 * without registers works each address out again, which the budget
 * catches. */

#define N 256U

static unsigned a[N], b[N], c[N], d[N], e[N], f[N];

__attribute__((noinline)) static unsigned sums(const unsigned n)
{
   unsigned s1 = 0U;
   unsigned s2 = 0U;
   unsigned s3 = 0U;

   for (unsigned i = 0U; i < n; i++)
      s1 += (a[i] * b[i]) + (c[i] * d[i]);
   for (unsigned i = 0U; i < n; i++)
      s2 += (e[i] * f[i]) + (a[i] * c[i]);
   for (unsigned i = 0U; i < n; i++)
      s3 += (b[i] * d[i]) + (e[i] * f[i]);

   return s1 ^ (s2 << 1) ^ (s3 << 2);
}

int test_main(void)
{
   volatile unsigned n = N;

   for (unsigned i = 0U; i < N; i++) {
      a[i] = (i * 3U) + 1U;
      b[i] = i ^ 0x55U;
      c[i] = 7U * i;
      d[i] = i + 11U;
      e[i] = (i * i) & 0xFFU;
      f[i] = 255U - i;
   }

   return (int)sums(n);
}
