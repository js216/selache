// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_ordered_comparison_3.c --- gcc.dg/ordered-comparison-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test warning for ordered comparison pointer with null pointer constant. */
/* Test with -pedantic-errors. */
/* { dg-do compile } */
/* { dg-options "-pedantic-errors" } */
extern void z();
void *p;

void f() {
 if ( z >= 0 ) /* { dg-error "ordered comparison of pointer with" } */ /* @error "a relation of pointers.*\(C99 6\.5\.8p2\)" */
   z();
 if ( 0 >= z) /* { dg-error "ordered comparison of pointer with" } */
    z();
 if ( p >= (void*)0 )
    z();
 if ( (void*)0 >= p)
    z();
 if (z >= (void*)0) /* { dg-error "distinct pointer types lacks a cast" } */
    z();
 if ((void*)0 >=z) /* { dg-error "distinct pointer types lacks a cast" } */
    z(); 
}
