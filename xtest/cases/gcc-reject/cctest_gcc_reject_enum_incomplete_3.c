// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_enum_incomplete_3.c --- gcc.dg/enum-incomplete-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/70851 */
/* { dg-do compile } */
/* { dg-options "" } */

enum E e; /* { dg-error "storage size" } */ /* @error "before its enumerators.*\(C99 6\.7\.2\.3p3\)" */

void bar (int [e]); /* { dg-error "has an incomplete type" } */
void bar2 (int [][e]); /* { dg-error "has an incomplete type" } */

void
foo (void)
{
  int a1[e]; /* { dg-error "has an incomplete type" } */
  int a2[e][3]; /* { dg-error "has an incomplete type" } */

  struct S
  {
    int a3[e]; /* { dg-error "has an incomplete type" } */
  };
}
