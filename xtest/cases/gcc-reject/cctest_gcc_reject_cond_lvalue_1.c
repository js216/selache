// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_cond_lvalue_1.c --- gcc.dg/cond-lvalue-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for deprecation of conditional expressions as lvalues.  */
/* Origin: Joseph Myers <jsm@polyomino.org.uk> */
/* { dg-do compile } */
/* { dg-options "" } */

int x, y, z;

void
foo (void)
{
  (x ? y : z) = 1; /* { dg-bogus "warning" "warning in place of error" } */ /* @error "assignment to what is.*\(C99 6\.5\.16p2\)" */
  /* { dg-error "lvalue" "conditional expression as lvalue" { target *-*-* } .-1 } */
}
