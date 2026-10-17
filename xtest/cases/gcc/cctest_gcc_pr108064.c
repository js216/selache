// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr108064.c --- gcc.c-torture/execute/pr108064.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x80 */
/* @sim_err 12 */

#include <stdlib.h>

/* PR tree-optimization/108064 */

static inline short
foo (short value)
{
  return ((value >> 8) & 0xff) | ((value & 0xff) << 8);
}

__attribute__((noipa))
void
bar (short *d, const short *s)
{
  for (unsigned long i = 0; i < 4; i++)
    d[i] = foo (s[i]);
}

int test_main (void)
{
  short a[4] __attribute__((aligned (16))) = { 0xff, 0, 0, 0 };
  short b[4] __attribute__((aligned (16)));
  short c[4] __attribute__((aligned (16)));

  bar (b, a);
  bar (c, b);
  if (a[0] != c[0])
    abort ();
  return 0;
}
