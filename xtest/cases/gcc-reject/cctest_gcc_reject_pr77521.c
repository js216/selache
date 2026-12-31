// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr77521.c --- gcc.dg/pr77521.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/77521 - %qc format directive should quote non-printable characters.
   Verify that non-printable characters in assembly constraints are quoted
   and not allowed to be printed raw.  */

void f (int a, int b)
{
  __asm__ ("combine %2, %0" : "=r" (a) : "0" (a), "\n" (b));   /* { dg-error "invalid punctuation .\\\\x0a. in constraint" } */ /* @error "expected `\)`, got `:`" */
}
