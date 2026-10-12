// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr110115.c --- gcc.c-torture/execute/pr110115.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x5f */
/* @sim_err 15 */

/* PR middle-end/110115 */

int a;
signed char b;

static int
foo (signed char *e, int f)
{
  int d;
  for (d = 0; d < f; d++)
    e[d] = 0;
  return d;
}

int
bar (signed char e, int f)
{
  signed char h[20];
  int i = foo (h, f);
  return i;
}

int
baz ()
{
  switch (a)
    {
    case 'f':
      return 0;
    default:
      return ~0;
    }
}

int test_main (void)
{
  {
    signed char *k[3];
    int d;
    for (d = 0; bar (8, 15) - 15 + d < 1; d++)
      k[baz () + 1] = &b;
    *k[0] = -*k[0];
  }
  return 0;
}
