// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_restrict_1.c --- gcc.dg/c99-restrict-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for restrict: in C99 only.  */
/* Origin: Joseph Myers <jsm28@cam.ac.uk> */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

char *restrict foo;

/* The following are constraint violations and should be rejected.  */

int restrict bar; /* { dg-bogus "warning" "warning in place of error" } */ /* @error "restrict on a type.*\(C99 6\.7\.3p2\)" */
/* { dg-error "restrict" "restrict constraint violation" { target *-*-* } .-1 } */

typedef void (*fp) (void);

fp restrict baz; /* { dg-bogus "warning" "warning in place of error" } */
/* { dg-error "restrict" "restrict constraint violation" { target *-*-* } .-1 } */

void quux (int restrict a[3]); /* { dg-bogus "warning" "warning in place of error" } */
/* { dg-error "restrict" "restrict constraint violation" { target *-*-* } .-1 } */
