// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_impl_int_2.c --- gcc.dg/c99-impl-int-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for implicit int: in C90 only.  Function parameters in old-style
   function definition.
*/
/* Origin: Joseph Myers <jsm28@cam.ac.uk> */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

void foo (a) { } /* { dg-bogus "warning" "warning in place of error" } */ /* @error "parameter.*\(C99 6\.9\.1p6\)" */
/* { dg-error "defaults" "C99 implicit int parameter error" { target *-*-* } .-1 } */
