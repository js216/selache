// SPDX-License-Identifier: GPL-3.0
// cctest_vla_2d_dynamic.c --- cctest case vla_2d_dynamic
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4d5 */
/* @exp_ticks 0xbb */
/* @sim_err 5.10 */
static volatile int sv3 = 3, sv4 = 4, sv1 = 1;
static int touch(int *p, int v) { *p = v; return v; }
int test_main(void)
{
   int n = sv3, m = sv4;
   int a[n][m];
   char c[n][m];
   int i, j, s = 0;
   for (i = 0; i < n; i++) for (j = 0; j < m; j++) a[i][j] = i * 10 + j;
   for (i = 0; i < n; i++) for (j = 0; j < m; j++) c[i][j] = (char)(i + j);
   s += (int)sizeof(a);                      /* n*m*4 */
   s += (int)sizeof(a[0]);                   /* m*4   */
   s += (int)sizeof(a[0][0]);                /* 4     */
   s += (int)sizeof(c);                      /* n*m   */
   s += (int)sizeof(c[0]);                   /* m     */
   s += (int)(&a[1][0] - &a[0][0]);          /* m     */
   s += (int)(&a[2][1] - &a[0][0]);          /* 2m+1  */
   for (i = 0; i < n; i++) for (j = 0; j < m; j++) s += a[i][j];
   for (i = 0; i < n; i++) for (j = 0; j < m; j++) s += c[i][j];
   /* a row passed as a pointer still walks correctly */
   for (i = 0; i < n; i++) { int *r = a[i]; for (j = 0; j < m; j++) s += r[j]; }
   /* write through one row must not disturb the next */
   touch(&a[1][0], 777); s += a[1][0] + a[0][m-1] + a[2][0];
   /* an inner bound of 1 is the degenerate case */
   { int d[n][sv1]; for (i = 0; i < n; i++) d[i][0] = i + 5;
     s += (int)sizeof(d) + (int)sizeof(d[0]);
     for (i = 0; i < n; i++) s += d[i][0]; }
   return s & 0x3FFFFFFF;
}
