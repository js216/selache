// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_961213_1.c --- gcc.c-torture/execute/961213-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4a */
/* @sim_err 14 */

#include <stdlib.h>

void abort (void);
void exit (int);

int
g (unsigned long long int *v, int n, unsigned int a[], int b)
{
  int cnt;
  *v = 0;
  for (cnt = 0; cnt < n; ++cnt)
    *v = *v * b + a[cnt];
  return n;
}

int test_main (void)
{
  int res;
  unsigned int ar[] = { 10, 11, 12, 13, 14 };
  unsigned long long int v;

  res = g (&v, sizeof(ar)/sizeof(ar[0]), ar, 16);
  if (v != 0xabcdeUL)
    abort ();

  exit (0);
  return 0;
}
