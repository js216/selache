// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_arraydecl_3.c --- gcc.dg/c99-arraydecl-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for C99 forms of array declarator.  Test restrict qualifiers
   properly applied to type of parameter.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

void
f0 (int a[restrict])
{
  int **b = &a; /* { dg-error "discards 'restrict' qualifier" } */ /* @error "a pointer conversion that.*\(C99 6\.5\.16\.1p1\)" */
  int *restrict *c = &a;
}

void
f1 (a)
     int a[restrict];
{
  int **b = &a; /* { dg-error "discards 'restrict' qualifier" } */
  int *restrict *c = &a;
}
