// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_typedef_var_2.c --- gcc.dg/typedef-var-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/91815 */
/* { dg-do compile } */

int f (void)
{
  extern float v;   
/* { dg-message "note: previous declaration" "previous declaration" { target *-*-* } .-1 } */
  return (v > 0.0f);
}

extern int t;
/* { dg-message "note: previous declaration" "previous declaration" { target *-*-* } .-1 } */

typedef float t; /* { dg-error "redeclared as different kind of symbol" } */ /* @error "redeclared as a different.*\(C99 6\.7p3, 6\.7p4\)" */

t v = 4.5f;  /* { dg-error "conflicting types" } */
