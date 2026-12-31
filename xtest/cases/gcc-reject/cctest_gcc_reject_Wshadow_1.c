// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_Wshadow_1.c --- gcc.dg/Wshadow-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Copyright (C) 2001 Free Software Foundation, Inc.  */

/* { dg-do compile } */
/* { dg-options "-Wshadow -pedantic-errors" } */

/* Source: Neil Booth, 5 Dec 2001.  */

int decl1;			/* { dg-message "shadowed declaration" } */
void foo (double decl1)		/* { dg-warning "shadows a global decl" } */
{				
}

void foo1 (int d)		/* { dg-message "note: previous definition" } */
{
  double d;	 /* { dg-bogus "warning" "warning in place of error" } */ /* @error "declared twice in one.*\(C99 6\.7p3\)" */
  /* { dg-error "redeclared as different" "" { target *-*-* } .-1 } */
}

void foo2 (int d)		/* { dg-message "shadowed declaration" } */
{
  {
    double d;			/* { dg-warning "shadows a parameter" } */
  }
}

void foo3 ()
{
  int local;			/* { dg-message "shadowed declaration" } */
  {
    int local;			/* { dg-warning "shadows a previous local" } */
  }
}
