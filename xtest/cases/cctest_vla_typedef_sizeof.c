// SPDX-License-Identifier: GPL-3.0
// cctest_vla_typedef_sizeof.c --- cctest case vla_typedef_sizeof
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0 */
/* @exp_ticks 0x2d */
/* @sim_err 7.14 */
/* A VLA reached through a typedef.  C99 6.7.5.2 p2 fixes the size where the
 * typedef is declared, so assigning to the bound afterwards must not change
 * it.
 *
 * The parser already recorded the bound on Stmt::Typedef; lowering dropped
 * it, so no variable declared from such a typedef was registered as a VLA
 * and `sizeof` fell back to size_bytes_ctx on an unsized array, which is 0.
 * A directly declared `int a[n]` was always right.  These only passed
 * before because fold_const_scalar_block_returns folded the whole function
 * to a constant; the volatile below keeps them off that path. */

static volatile int seed = 0;

int test_main(void)
{
   int bad = 0;

   {
      int n = 5;
      typedef int row_t[n];
      n = 9; /* must not affect the size already fixed above */
      row_t row;
      row[0] = n + seed;
      if (sizeof(row) != 20 || row[0] != 9)
         bad |= 1;
   }
   {
      int n = 5 + seed;
      typedef int row_t[n];
      if (sizeof(row_t) != 20)
         bad |= 2;
   }
   {
      int n = 4 + seed;
      typedef int m_t[n][3];
      m_t m;
      m[1][2] = 5;
      if (sizeof(m) != 48 || m[1][2] != 5)
         bad |= 4;
   }
   {
      /* a directly declared VLA, which always worked */
      int n = 5 + seed;
      int a[n];
      a[0] = 7;
      if (sizeof(a) != 20 || a[0] != 7)
         bad |= 8;
   }
   {
      /* the typedef'd element type still indexes correctly */
      int n = 5 + seed;
      typedef int row_t[n];
      row_t r;
      int i;
      for (i = 0; i < n; i++)
         r[i] = i * 2;
      if (r[4] != 8 || sizeof(r) != 20)
         bad |= 16;
   }

   return bad;
}
