// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_impl_decl_1.c --- gcc.dg/c99-impl-decl-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for implicit function declaration: in C90 only.  */
/* Origin: Joseph Myers <jsm28@cam.ac.uk> */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

void
foo (void)
{
  bar (); /* { dg-bogus "warning" "warning in place of error" } */ /* @error "implicit declaration of function.*\(C99 6\.5\.1p2, 6\.5\.2\.2p1\)" */
 /* { dg-error "implicit" "C99 implicit declaration error" { target *-*-* } .-1 } */
}

/* C90 subclause 7.1.7 says we can implicitly declare strcmp; C99 removes
   implict declarations.
*/
int
bar (const char *a, const char *b)
{
  return strcmp (a, b); /* { dg-bogus "warning" "warning in place of error" } */
  /* { dg-error "implicit" "C99 implicit declaration error" { target *-*-* } .-1 } */
}
