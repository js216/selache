// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr38422.c --- gcc.c-torture/execute/pr38422.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 11 */

#include <limits.h>

/* PR middle-end/38422 */

extern void abort (void);

struct S
{
  int s : (sizeof (int) * CHAR_BIT - 2);
} s;

void
foo (void)
{
  s.s *= 2;
}

int test_main (void)
{
  s.s = 24;
  foo ();
  if (s.s != 48)
    abort ();
  return 0;
  return 0;
}
