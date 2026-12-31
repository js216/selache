// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr53196_2.c --- gcc.dg/pr53196-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/53196 */
/* { dg-do compile } */
/* { dg-options "-std=c99 -pedantic-errors" } */

extern int printf (const char *, ...);
struct foo { int i; };

int
main ()
{
  struct foo f = (struct foo_typo) { }; /* @error "an empty initializer list.*\(C99 6\.7\.8p1\)" */
  /* { dg-error "invalid use of undefined type" "" { target *-*-* } .-1 } */
  /* { dg-error "ISO C forbids empty initializer braces" "" { target *-*-* } .-2 } */

  printf ("%d\n", f.i);
  return 0;
}

