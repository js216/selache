// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_switch_warn_2.c --- gcc.dg/switch-warn-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 8 */

/* This should not warn about the case label being out of range.  */
/* { dg-do run } */
/* { dg-options "-O0" } */

extern void abort (void);
extern void exit (int);

int
foo (unsigned int i)
{
  switch (i)
  {
    case 123456123456ULL: /* { dg-warning "conversion from .long long unsigned int. to .unsigned int. changes value" } */
      return 0;
    default:
      return 3;
  }
}

int test_main (void)
{
  if (foo (10) != 3)
    abort ();
  exit (0);
}
