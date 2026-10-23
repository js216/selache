// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr65215_5.c --- gcc.c-torture/execute/pr65215-5.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2c */
/* @sim_err 8 */

#include <limits.h>

#include <stdlib.h>

/* PR tree-optimization/65215 */

__attribute__((noinline, noclone)) unsigned int
foo (unsigned char *p)
{
  return ((unsigned int) p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
}

__attribute__((noinline, noclone)) unsigned int
bar (unsigned char *p)
{
  return ((unsigned int) p[3] << 24) | (p[2] << 16) | (p[1] << 8) | p[0];
}

struct S { unsigned int a; unsigned char b[5]; };

int test_main (void)
{
  struct S s = { 1, { 2, 3, 4, 5, 6 } };
  if (CHAR_BIT != 8 || sizeof (unsigned int) != 4)
    return 0;
  if (foo (&s.b[1]) != 0x03040506U
      || bar (&s.b[1]) != 0x06050403U)
    abort ();
  return 0;
  return 0;
}
