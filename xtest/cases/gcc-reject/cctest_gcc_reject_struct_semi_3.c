// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_struct_semi_3.c --- gcc.dg/struct-semi-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test diagnostics for missing and extra semicolons in structures.
   Test with -pedantic-errors.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "-pedantic-errors" } */

struct s0 { ; }; /* { dg-error "extra semicolon in struct or union specified" } */ /* @error "expected a type, got `;`" */
/* { dg-error "struct has no members" "empty" { target *-*-* } .-1 } */
struct s1 {
  int a;
  ; /* { dg-error "extra semicolon in struct or union specified" } */
  int b;
};
struct s2 {
  ; /* { dg-error "extra semicolon in struct or union specified" } */
  int c
}; /* { dg-error "no semicolon at end of struct or union" } */
struct s3 {
  int d
}; /* { dg-error "no semicolon at end of struct or union" } */
