// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr30949.c --- gcc.dg/pr30949.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR30949 */
/* { dg-do compile } */
/* { dg-options "-pedantic-errors" } */

int func (int x);
void recv (int (* funcptr) (double x)); /* { dg-message "note: expected 'int .\\\*..double.' but argument is of type 'int .\\\*..int.'" } */
void call (void)
{
  recv (func); /* { dg-error "passing argument 1 of 'recv' from incompatible pointer type" } */ /* @error "argument 1 of recv.*\(C99 6\.5\.16\.1p1\)" */
}

