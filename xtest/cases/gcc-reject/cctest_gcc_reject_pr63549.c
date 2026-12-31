// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr63549.c --- gcc.dg/pr63549.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/63549 */
/* { dg-do compile } */
/* { dg-options "" } */

enum E e;  /* { dg-error "storage size of 'e' isn't known" } */ /* @error "before its enumerators.*\(C99 6\.7\.2\.3p3\)" */
int a[10];
int i = a[e]; /* { dg-error "has an incomplete type" } */
