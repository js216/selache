// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_compare_incomplete_2.c --- gcc.dg/c99-compare-incomplete-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test comparisons of pointers to complete and incomplete types are
   diagnosed in C99 mode: -pedantic-errors.  */
/* { dg-do compile } */
/* { dg-options "-std=c99 -pedantic-errors" } */

int
f (int (*p)[], int (*q)[3])
{
  return p < q; /* { dg-error "complete and incomplete" } */ /* @error "a relation of a.*\(C99 6\.5\.8p2\)" */
}

int
f2 (int (*p)[], int (*q)[3])
{
  return p <= q; /* { dg-error "complete and incomplete" } */
}

int
f3 (int (*p)[], int (*q)[3])
{
  return p > q; /* { dg-error "complete and incomplete" } */
}

int
f4 (int (*p)[], int (*q)[3])
{
  return p >= q; /* { dg-error "complete and incomplete" } */
}

int
g (int (*p)[], int (*q)[3])
{
  return q < p; /* { dg-error "complete and incomplete" } */
}

int
g2 (int (*p)[], int (*q)[3])
{
  return q <= p; /* { dg-error "complete and incomplete" } */
}

int
g3 (int (*p)[], int (*q)[3])
{
  return q > p; /* { dg-error "complete and incomplete" } */
}

int
g4 (int (*p)[], int (*q)[3])
{
  return q >= p; /* { dg-error "complete and incomplete" } */
}
