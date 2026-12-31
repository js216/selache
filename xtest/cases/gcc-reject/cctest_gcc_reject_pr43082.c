// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr43082.c --- gcc.dg/pr43082.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test that the compiler does not crash when void expressions are
   found inside conditional expressions.  PR c/43082.  */
/* { dg-do compile } */

void
foo (int x)
{
  if (x ? (void)(0) : (void)(1)) /* { dg-error "void value not ignored as it ought to be" } */ /* @error "a controlling expression of.*\(C99 6\.8\.4\.1p1, 6\.8\.5p2\)" */
    ;
}
