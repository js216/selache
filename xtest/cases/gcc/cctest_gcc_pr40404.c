// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr40404.c --- gcc.c-torture/execute/pr40404.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 15 */

extern void abort (void);

struct S {
  unsigned int ui17 : 17;
} s;
int test_main (void)
{
  s.ui17 = 0x1ffff;
  if (s.ui17 >= 0xfffffffeu)
    abort ();
  return 0;
  return 0;
}

