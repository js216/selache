// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_return_1.c --- gcc.dg/c99-return-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for constraints on return statements.  */
/* Origin: Joseph Myers <jsm28@cam.ac.uk> */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

int
foo (void)
{
  return; /* { dg-bogus "warning" "warning in place of error" } */ /* @error "with no value in.*\(C99 6\.8\.6\.4p1\)" */
  /* { dg-error "with no value" "return constraint violation" { target *-*-* } .-1 } */
}

void
bar (void)
{
  return 1; /* { dg-bogus "warning" "warning in place of error" } */
  /* { dg-error "with a value" "return constraint violation" { target *-*-* } .-1 } */
}
