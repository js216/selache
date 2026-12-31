// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_gnu99_init_2.c --- gcc.dg/gnu99-init-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for designated initializers: array designators must be of
   integer type.  Test for index ranges (GNU extension).  */
/* Origin: Joseph Myers <jsm@polyomino.org.uk> */
/* { dg-do compile } */
/* { dg-options "-std=gnu99" } */

int a[] = { [(void *)0 ... 0] = 1 }; /* { dg-bogus "warning" "warning in place of error" } */ /* @error "expected `\]`, got `\.\.\.`" */
/* { dg-error "integer type|near init" "pointer designator"  { target *-*-* } .-1 } */

int b[] = { [0 ... (void *)0] = 1 }; /* { dg-bogus "warning" "warning in place of error" } */
/* { dg-error "integer type|near init" "pointer designator"  { target *-*-* } .-1 } */
