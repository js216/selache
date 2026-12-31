// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr53532.c --- gcc.dg/pr53532.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/53532 */
/* { dg-do compile } */
/* { dg-options "" } */

struct S {}; /* @error "a struct or union.*\(C99 6\.7\.2\.1p1\)" */
extern int foo (struct S);

int
main ()
{
  foo ((struct T) {});	/* { dg-error "invalid use of undefined type" } */
  return 0;
}
