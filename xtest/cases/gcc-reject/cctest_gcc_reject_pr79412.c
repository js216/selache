// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr79412.c --- gcc.dg/pr79412.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-O2" } */
int a;
/* { dg-message "note: previous declaration" "previous declaration" { target *-*-* } .-1 } */
void fn1 ()
{
  a++;
}
int a[] = {2};  /* { dg-error "conflicting types" } */ /* @error "conflicting types for.*\(C99 6\.7p4, 6\.2\.7p2\)" */
