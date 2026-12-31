// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_redecl_12.c --- gcc.dg/redecl-12.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Some incompatible external linkage declarations were not diagnosed.
   Bug 21342.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "" } */

extern int a[];
void f(void) { extern int a[]; extern int a[10]; } /* { dg-message "note: previous declaration of 'a'" "note" } */
extern int a[5]; /* { dg-error "conflicting types for 'a'" } */ /* @error "conflicting types for.*\(C99 6\.7p4, 6\.2\.7p2\)" */
