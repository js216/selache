// SPDX-License-Identifier: GPL-3.0
// cctest_vla_multidim_dynamic.c --- both bounds known only at run time
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x36 */
/* @exp_ticks 0x2d */
/* @sim_err 5.38 */
static volatile int sv = 3;
int test_main(void){ int n = sv; int a[n][n]; int i,j,s=0;
  for(i=0;i<n;i++) for(j=0;j<n;j++) a[i][j]=i+j;
  s = (int)sizeof(a) + (int)sizeof(a[0]);
  for(i=0;i<n;i++) s+=a[i][i];
  return s; }
