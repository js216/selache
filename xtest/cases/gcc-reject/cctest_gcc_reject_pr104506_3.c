// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr104506_3.c --- gcc.dg/pr104506-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* PR c/104506: we used to ICE after the error of
   changing the type.  */
double x;
/* { dg-message "note: previous declaration" "previous declaration" { target *-*-* } .-1 } */
void
foo (void)
{
  x;
}
int x; /* { dg-error "conflicting types" } */ /* @error "conflicting types for.*\(C99 6\.7p4, 6\.2\.7p2\)" */
