// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr87053.c --- gcc.c-torture/execute/pr87053.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x32 */
/* @sim_err 12 */

/* PR middle-end/87053 */

const union
{ struct {
    char x[4];
    char y[4];
  };
  struct {
    char z[8];
  };
} u = {{"1234", "567"}};

int test_main (void)
{
  if (__builtin_strlen (u.z) != 7)
    __builtin_abort ();
  return 0;
}
