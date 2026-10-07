// SPDX-License-Identifier: GPL-3.0
// cctest_vla_3d_dynamic.c --- cctest case vla_3d_dynamic
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x133a */
/* @exp_ticks 0x1e9 */
/* @sim_err 5.10 */
static volatile int s3 = 3, s4 = 4, s2 = 2, s1 = 1;
int test_main(void)
{
   int n = s3, m = s4, k = s2;
   int b[n][m][k];
   char c[n][m][k];
   int i, j, q, s = 0;
   for (i = 0; i < n; i++) for (j = 0; j < m; j++) for (q = 0; q < k; q++) b[i][j][q] = i*100 + j*10 + q;
   for (i = 0; i < n; i++) for (j = 0; j < m; j++) for (q = 0; q < k; q++) c[i][j][q] = (char)(i+j+q);
   s += (int)sizeof(b);                          /* n*m*k*4 */
   s += (int)sizeof(b[0]);                       /* m*k*4   */
   s += (int)sizeof(b[0][0]);                    /* k*4     */
   s += (int)sizeof(b[0][0][0]);                 /* 4       */
   s += (int)sizeof(c) + (int)sizeof(c[0]) + (int)sizeof(c[0][0]);
   s += (int)(&b[1][0][0] - &b[0][0][0]);        /* m*k */
   s += (int)(&b[0][1][0] - &b[0][0][0]);        /* k   */
   s += (int)(&b[2][3][1] - &b[0][0][0]);        /* 2*m*k + 3*k + 1 */
   for (i = 0; i < n; i++) for (j = 0; j < m; j++) for (q = 0; q < k; q++) s += b[i][j][q];
   for (i = 0; i < n; i++) for (j = 0; j < m; j++) for (q = 0; q < k; q++) s += c[i][j][q];
   { int *p = b[1][2]; for (q = 0; q < k; q++) s += p[q]; }
   b[2][3][1] = 999; s += b[2][3][1] + b[2][3][0] + b[2][2][1] + b[1][3][1];
   { int d[n][s1][k]; for (i = 0; i < n; i++) for (q = 0; q < k; q++) d[i][0][q] = i + q;
     s += (int)sizeof(d) + (int)sizeof(d[0]) + (int)sizeof(d[0][0]);
     for (i = 0; i < n; i++) for (q = 0; q < k; q++) s += d[i][0][q]; }
   return s & 0x3FFFFFFF;
}
