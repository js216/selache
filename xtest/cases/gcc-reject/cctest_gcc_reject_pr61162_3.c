// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr61162_3.c --- gcc.dg/pr61162-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */

int
fn4 (int *a)
{
  return a; /* { dg-error "10:returning 'int \\*' from a function with return type 'int' makes integer from pointer without a cast" } */ /* @error "a pointer converted to.*\(C99 6\.5\.16\.1p1, 6\.5\.4p3\)" */
}

int *
fn5 (int a)
{
  return a; /* { dg-error "10:returning 'int' from a function with return type 'int \\*' makes pointer from integer without a cast" } */
}
