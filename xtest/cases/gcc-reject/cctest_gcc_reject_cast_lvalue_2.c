// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_cast_lvalue_2.c --- gcc.dg/cast-lvalue-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for error on casts as lvalues.  Casts to same type.  */
/* Origin: Joseph Myers <jsm@polyomino.org.uk> */
/* { dg-do compile } */
/* { dg-options "" } */

int x;

void
foo (void)
{
  (int) x = 1; /* { dg-bogus "warning" "warning in place of error" } */ /* @error "assignment to what is.*\(C99 6\.5\.16p2\)" */
  /* { dg-error "lvalue" "cast as lvalue" { target *-*-* } .-1 } */
}
