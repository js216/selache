// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr15698_7.c --- gcc.dg/pr15698-7.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test diagnostics for old-style definition not matching prior
   prototype are present and give correct location for that prototype
   (bug 15698).  Prototyped built-in function, wrong number of
   arguments, with explicit prototype as well.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "-std=gnu99" } */

char *strchr(const char *, int); /* { dg-error "prototype declaration" } */
char *strchr(a) const char *a; { return 0; } /* { dg-error "number of arguments doesn't match prototype" } */ /* @error "conflicting types for.*\(C99 6\.7p4\)" */
