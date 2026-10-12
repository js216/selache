// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr108737.c --- gcc.dg/torture/pr108737.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 9 */

/* { dg-do run } */

extern void exit (int);
extern void abort (void);

void __attribute__((noipa)) foo () { exit (0); }

void __attribute__((noipa)) blah (int x)
{
  while (1) {
      if(x) foo();
  }
}

int test_main (void)
{
  blah (1);
  abort ();
  return 0;
}
