// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_init_3.c --- gcc.dg/c99-init-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for designated initializers: array designators must be of
   integer type.  */
/* Origin: Joseph Myers <jsm@polyomino.org.uk> */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

int a[] = { [(void *)0] = 1 }; /* { dg-bogus "warning" "warning in place of error" } */ /* @error "an array designator of.*\(C99 6\.7\.8p6\)" */
/* { dg-error "integer type|near init" "pointer designator"  { target *-*-* } .-1 } */
