// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_flex_array_2.c --- gcc.dg/c99-flex-array-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/5623 */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

struct blah {
   int   number;
   char  array[];
};

void foo(void)
{
   struct blah b;
   b.array = "hi";  /* { dg-error "invalid use of flexible array member" } */ /* @error "assignment to an array.*\(C99 6\.5\.16p2\)" */
}
