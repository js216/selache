// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr93249.c --- gcc.c-torture/execute/pr93249.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x8e */
/* @sim_err 12 */

#include <stdlib.h>
#include <string.h>

/* PR tree-optimization/93249 */

char a[2], b[4], c[6];

void
foo (void)
{
  char d[2] = { 0x00, 0x11 };
  strncpy (&b[2], d, 2);
  strncpy (&b[1], a, 2);
  if (b[0] || b[1] || b[2] || b[3])
    abort ();
}

void
bar (void)
{
  strncpy (&b[2], "\0\x11", 2);
  strncpy (&b[1], a, 2);
  if (b[0] || b[1] || b[2] || b[3])
    abort ();
}

void
baz (void)
{
  strncpy (&c[2], "\x11\x11\0\x11", 4);
  strncpy (&c[1], a, 2);
  if (c[0] || c[1] || c[2] || c[3] != 0x11 || c[4] || c[5])
    abort ();
}

int test_main (void)
{
  foo ();
  bar ();
  baz ();
  return 0;
  return 0;
}
