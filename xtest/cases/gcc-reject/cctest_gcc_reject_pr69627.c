// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr69627.c --- gcc.dg/pr69627.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/69627 */
/* { dg-do compile } */
/* { dg-options "-fdiagnostics-show-caret" } */

void
foo ()
{
  float t[2] = { 1, 2 };
  int const *s = 0;
  t[1] / s;	/* { dg-error "invalid operands to binary /" } */ /* @error "\* or / with.*\(C99 6\.5\.5p2\)" */
/* { dg-begin-multiline-output "" }
   t[1] / s;
   ~~~~ ^
    |
    float
   { dg-end-multiline-output "" } */
}

void
bar ()
{
  float t[2] = { 1, 2 };
  int const *s[2] = { 0, 0 };
  t[1] / s[0];	/* { dg-error "invalid operands to binary /" } */
/* { dg-begin-multiline-output "" }
   t[1] / s[0];
   ~~~~ ^ ~~~~
    |      |
    float  const int *
   { dg-end-multiline-output "" } */
}
