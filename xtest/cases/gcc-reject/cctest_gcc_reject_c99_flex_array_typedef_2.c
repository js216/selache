// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_flex_array_typedef_2.c --- gcc.dg/c99-flex-array-typedef-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for invalid uses of flexible array members.  */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

typedef char A[];

struct S {
   int n;
   A a;
};

void
foo (void)
{
  struct S s;
  s.a = "abc";  /* { dg-error "invalid use of flexible array member" } */ /* @error "assignment to an array.*\(C99 6\.5\.16p2\)" */
}
