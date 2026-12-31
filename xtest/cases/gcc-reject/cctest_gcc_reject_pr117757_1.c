// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr117757_1.c --- gcc.dg/pr117757-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test ICE for shift with invalid redeclaration (bug 117757).  */
/* { dg-do compile } */
/* { dg-options "" } */

void
f (int a)
{
  1 << a;
  int a[1]; /* { dg-error "redeclared" } */ /* @error "declared twice in one.*\(C99 6\.7p3\)" */
}
