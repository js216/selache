// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr15698_4.c --- gcc.dg/pr15698-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test diagnostics for old-style definition not matching prior
   prototype are present and give correct location for that prototype
   (bug 15698).  Unprototyped built-in function with user prototype.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "-std=gnu99" } */

int isnan(void); /* { dg-error "prototype declaration" } */
int isnan(a) int a; {} /* { dg-error "number of arguments doesn't match prototype" } */ /* @error "conflicting types for.*\(C99 6\.7p4, 6\.7\.5\.3p15\)" */
