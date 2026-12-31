// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr17424_1.c --- gcc.dg/pr17424-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for bug 17424: ICE for sizeof an undeclared variable.  */
/* { dg-do compile } */
/* { dg-options "" } */

;int foezis = sizeof tni; /* { dg-error "'tni' undeclared" } */ /* @error "a.*\(C99 6\.9p1\)" */
