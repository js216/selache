// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr47621.c --- gcc.dg/torture/pr47621.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* { dg-do run } */

extern void abort (void);

int test_main (void)
{
  int data = 1;
  struct ptr { int val; } *ptr = (struct ptr *) &data;
  ptr->val = 0;
  if (data != 0)
    abort ();
  return 0;
  return 0;
}
