// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pointer_arith_8.c --- gcc.dg/pointer-arith-8.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test diagnostics for sizeof on void and function types.  Test with
   -pedantic-errors.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "-pedantic-errors" } */

extern const void v;
void f(void);

void
g (void)
{
  sizeof (v); /* { dg-error "invalid application of 'sizeof' to a void type" } */ /* @error "sizeof of void.*\(C99 6\.5\.3\.4p1\)" */
  sizeof (void); /* { dg-error "invalid application of 'sizeof' to a void type" } */
  sizeof (f); /* { dg-error "invalid application of 'sizeof' to a function type" } */
  sizeof (void (void)); /* { dg-error "invalid application of 'sizeof' to a function type" } */
}
