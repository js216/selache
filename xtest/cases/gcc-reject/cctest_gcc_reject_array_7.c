// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_array_7.c --- gcc.dg/array-7.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for array of incomplete structure type - Zack Weinberg in
   <http://gcc.gnu.org/ml/gcc-patches/2004-08/msg00108.html>.  */
/* { dg-do compile } */
/* { dg-options "" } */

struct foo;

void
f (void)
{
  struct foo { int a; int b; };
}

struct foo array[5]; /* { dg-error "array type has incomplete element type" } */ /* @error "an array of.*\(C99 6\.7\.5\.2p1\)" */
