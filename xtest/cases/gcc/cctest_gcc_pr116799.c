// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr116799.c --- gcc.c-torture/execute/pr116799.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3c */
/* @sim_err 12 */

#include <stdlib.h>
#include <string.h>

/* PR rtl-optimization/116799 */

const char *l;

__attribute__((noipa)) void
foo (const char *x, const char *y, int z)
{
  if (x != l + 1 || y != x || z)
    abort ();
}

__attribute__((noipa)) void
bar (const char *x, char *v)
{
  const char *w = x + strlen (x);

  while (x[0] == '*' && x < w - 1)
    x++;

  const char *y = w - 1;
  int z = 1;
  if (y >= x)
    {
      while (y - x > 0 && *y == '*')
	y--;
      z = 0;
    }
  int i = 0;
  if (z)
    v[i++] = 'a';
  v[i] = 'b';
  foo (x, y, z);
}

int test_main (void)
{
  char v[2] = { 0 };
  l = "**";
  bar (l, v);
  return 0;
}
