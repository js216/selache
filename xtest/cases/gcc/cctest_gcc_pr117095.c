// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr117095.c --- gcc.c-torture/execute/pr117095.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x277 */
/* @sim_err 15 */

#include <stdlib.h>

/* PR rtl-optimization/117095 */

short a, b;
int c, e, z;
long f, g;
int *h = &c, *i;
#ifdef __SIZEOF_INT128__
volatile __int128 j;
#else
volatile long long j;
#endif
char k, l;

char
foo (char n, char o)
{
  return n + o;
}

char
bar (char n, char o)
{
  return o == 0 ? n : n / o;
}

short baz (short n)
{
  return n - a;
}

int test_main (void)
{
  char *q = &l;
  int **s = &i;
  *s = &z;
  for (e = 0; e <= 5; e++)
    for (g = 1; g <= 5; g++)
      {
	k = foo (9, *i);
	**s = bar (f > 1, (1 && j) ^ k);
      }
  b = baz (q == &l);
  *h = b;
  if (c != 1)
    abort ();
  return 0;
}
