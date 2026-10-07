// SPDX-License-Identifier: GPL-3.0
// cctest_vla_mixed.c --- cctest case vla_mixed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2e5 */
/* @exp_ticks 0xef */
/* @sim_err 7.71 */
static volatile int s3 = 3, s4 = 4, s2 = 2;
int test_main(void)
{
   int s = 0, i, j, q;
   {  /* fixed outer, run-time inner */
      int n = s3;
      int a[4][n];
      for (i = 0; i < 4; i++) for (j = 0; j < 3; j++) a[i][j] = i * 10 + j;
      s += (int)sizeof(a);           /* 4*3*4 = 48 */
      s += (int)sizeof(a[0]);        /* 3*4   = 12 */
      s += (int)sizeof(a[0][0]);     /* 4 */
      s += (int)(&a[1][0] - &a[0][0]);  /* 3 */
      for (i = 0; i < 4; i++) for (j = 0; j < 3; j++) s += a[i][j];
      a[3][2] = 55; s += a[3][2] + a[3][1] + a[2][2];
   }
   {  /* run-time in the middle */
      int n = s3;
      int b[2][n][3];
      for (i = 0; i < 2; i++) for (j = 0; j < 3; j++) for (q = 0; q < 3; q++) b[i][j][q] = i + j + q;
      s += (int)sizeof(b) + (int)sizeof(b[0]) + (int)sizeof(b[0][0]);
      s += (int)(&b[1][0][0] - &b[0][0][0]) + (int)(&b[0][1][0] - &b[0][0][0]);
      for (i = 0; i < 2; i++) for (j = 0; j < 3; j++) for (q = 0; q < 3; q++) s += b[i][j][q];
   }
   {  /* run-time outer, fixed inner -- the shape that always worked */
      int n = s3;
      int c[n][4];
      for (i = 0; i < 3; i++) for (j = 0; j < 4; j++) c[i][j] = i * j;
      s += (int)sizeof(c) + (int)sizeof(c[0]);
      s += (int)(&c[1][0] - &c[0][0]);
      for (i = 0; i < 3; i++) for (j = 0; j < 4; j++) s += c[i][j];
   }
   {  /* char, fixed outer */
      int n = s2;
      char d[3][n];
      for (i = 0; i < 3; i++) for (j = 0; j < 2; j++) d[i][j] = (char)(i + j);
      s += (int)sizeof(d) + (int)sizeof(d[0]);
      for (i = 0; i < 3; i++) for (j = 0; j < 2; j++) s += d[i][j];
   }
   {  /* both run-time, unchanged */
      int n = s3, m = s4;
      int e[n][m];
      for (i = 0; i < 3; i++) for (j = 0; j < 4; j++) e[i][j] = i + j;
      s += (int)sizeof(e) + (int)sizeof(e[0]);
      for (i = 0; i < 3; i++) for (j = 0; j < 4; j++) s += e[i][j];
   }
   return s & 0x3FFFFFFF;
}
