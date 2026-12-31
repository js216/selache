// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_impl_int_1.c --- gcc.dg/c99-impl-int-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for implicit int: in C90 only.  */
/* Origin: Joseph Myers <jsm28@cam.ac.uk> */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

extern foo; /* { dg-bogus "warning" "warning in place of error" } */ /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
/* { dg-error "type defaults" "C99 implicit int error" { target *-*-* } .-1 } */
bar (void) { } /* { dg-bogus "warning" "warning in place of error" } */
/* { dg-error "return type defaults" "C99 implicit int error" { target *-*-* } .-1 } */
