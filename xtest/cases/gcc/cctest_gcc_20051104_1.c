// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20051104_1.c --- gcc.c-torture/execute/20051104-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

/* PR rtl-optimization/23567 */

struct
{
  int len;
  char *name;
} s;

int test_main (void)
{
  s.len = 0;
  s.name = "";
  if (s.name [s.len] != 0)
    s.name [s.len] = 0;
  return 0;
  return 0;
}
