// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr85045.c --- gcc.dg/pr85045.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/85045 */
/* { dg-do compile } */
/* { dg-options "-fno-diagnostics-show-caret" } */

void
f (double a, double b)
{
  (a / b) (); /* { dg-error "called object .a / b. is not a function or function pointer" } */ /* @error "a call of what.*\(C99 6\.5\.2\.2p1\)" */
}
