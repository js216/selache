// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr60440_1.c --- gcc.dg/pr60440-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-Wreturn-type" } */

/* PR c/60440 */
/* Don't warn for a missing return when there was an error
   on the return stamtent. */

int f(int a) {
  return a + b; /* { dg-error "undeclared" } */ /* @error "undeclared.*\(C99 6\.5\.1p2\)" */
} /* { dg-bogus "control reaches end of non-void function" } */
