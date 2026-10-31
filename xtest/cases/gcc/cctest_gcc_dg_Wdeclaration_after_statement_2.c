// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_Wdeclaration_after_statement_2.c --- gcc.dg/Wdeclaration-after-statement-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 8 */

/* Test for C99 mixed declarations and code giving warnings, not error with
   -Wdeclaration-after-statement.  See also c9?-mixdecl-*.  */
/* Origin: Joseph Myers <jsm28@cam.ac.uk> */
/* { dg-do run } */
/* { dg-options "-std=c99 -pedantic-errors -Wdeclaration-after-statement" } */

extern void abort (void);
extern void exit (int);

int test_main (void)
{
  int i = 0;
  if (i != 0)
    abort ();
  i++;
  if (i != 1)
    abort ();
  int j = i;				/* { dg-warning "" "declaration-after-statement" } */
  if (j != 1)
    abort ();
  struct foo { int i0; } k = { 4 };	/* { dg-warning "" "declaration-after-statement" } */
  if (k.i0 != 4)
    abort ();
  exit (0);
}
