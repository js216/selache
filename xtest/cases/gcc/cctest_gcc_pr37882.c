// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr37882.c --- gcc.c-torture/execute/pr37882.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 15 */

#include <stdlib.h>

/* PR middle-end/37882 */

struct S
{
  unsigned char b : 3;
} s;

int test_main (void)
{
  s.b = 4;
  if (s.b > 0 && s.b < 4)
    abort ();
  return 0;
  return 0;
}
