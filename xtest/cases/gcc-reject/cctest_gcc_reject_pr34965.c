// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr34965.c --- gcc.dg/pr34965.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c++/34965 */
/* { dg-do compile } */
/* { dg-options "-O" } */

int foo (int);

void
bar (int i, int j, double k)
{
  foo (i && j) ();	/* { dg-error "\\(i != 0 \\&\\& j != 0\\)" } */ /* @error "a call of what.*\(C99 6\.5\.2\.2p1\)" */
  foo (!i || !j) ();	/* { dg-error "\\(i == 0 \\|\\| j == 0\\)" } */
  foo (!i == !j) ();	/* { dg-error "\\(i != 0 \\^ j == 0\\)" } */
}
