// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr117498.c --- gcc.c-torture/execute/pr117498.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x28 */
/* @sim_err 16 */

/* PR middle-end/117498 */

int a, d, f;
char g;
volatile int c = 1;

int
foo ()
{
  if (c == 0)
    return -1;
  return 1;
}

void
bar (int h, int i, char *k, char *m)
{
  for (; d < i; d += 2)
    for (int j = 0; j < h; j++)
      m[j] = k[4 * j];
}

void
baz (long h)
{
  char n = 0;
  bar (h, 4, &n, &g);
}

int test_main (void)
{
  f = foo ();
  baz ((unsigned char) f - 4);
  return 0;
}
