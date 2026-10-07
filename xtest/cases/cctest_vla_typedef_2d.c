// SPDX-License-Identifier: GPL-3.0
// cctest_vla_typedef_2d.c --- cctest case vla_typedef_2d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x266 */
/* @exp_ticks 0xf7 */
/* @sim_err 6.95 */
static volatile int s3 = 3, s4 = 4, s2 = 2;
int test_main(void)
{
   int s = 0, i, j, q;
   {
      int n = s3, m = s4;
      typedef int m_t[n][m];
      n = 99; m = 99;              /* C99 6.7.5.2 p2: the size is already fixed */
      m_t x;
      for (i = 0; i < 3; i++) for (j = 0; j < 4; j++) x[i][j] = i * 10 + j;
      s += (int)sizeof(x);          /* 3*4*4 = 48 */
      s += (int)sizeof(x[0]);       /* 4*4   = 16 */
      s += (int)sizeof(x[0][0]);    /* 4          */
      s += (int)(&x[1][0] - &x[0][0]);   /* 4 */
      for (i = 0; i < 3; i++) for (j = 0; j < 4; j++) s += x[i][j];
      x[2][3] = 77; s += x[2][3] + x[2][2] + x[1][3];
   }
   {
      int n = s3, m = s4, k = s2;
      typedef int t3[n][m][k];
      t3 y;
      for (i = 0; i < 3; i++) for (j = 0; j < 4; j++) for (q = 0; q < 2; q++) y[i][j][q] = i + j + q;
      s += (int)sizeof(y) + (int)sizeof(y[0]) + (int)sizeof(y[0][0]);
      s += (int)(&y[1][0][0] - &y[0][0][0]) + (int)(&y[0][1][0] - &y[0][0][0]);
      for (i = 0; i < 3; i++) for (j = 0; j < 4; j++) for (q = 0; q < 2; q++) s += y[i][j][q];
   }
   {
      /* char rows, and a fixed inner bound alongside a run-time one */
      int n = s3, m = s2;
      typedef char c_t[n][m];
      typedef int f_t[n][3];
      c_t c; f_t f;
      for (i = 0; i < 3; i++) for (j = 0; j < 2; j++) c[i][j] = (char)(i + j);
      for (i = 0; i < 3; i++) for (j = 0; j < 3; j++) f[i][j] = i * j;
      s += (int)sizeof(c) + (int)sizeof(c[0]) + (int)sizeof(f) + (int)sizeof(f[0]);
      for (i = 0; i < 3; i++) for (j = 0; j < 2; j++) s += c[i][j];
      for (i = 0; i < 3; i++) for (j = 0; j < 3; j++) s += f[i][j];
   }
   return s & 0x3FFFFFFF;
}
