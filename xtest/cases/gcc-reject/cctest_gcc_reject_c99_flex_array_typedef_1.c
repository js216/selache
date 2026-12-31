// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_flex_array_typedef_1.c --- gcc.dg/c99-flex-array-typedef-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for invalid uses of flexible array members.  */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

typedef int A[];
struct s1 { A x; }; /* { dg-error "no named members" "members" } */ /* @error "flexible array member.*\(C99 6\.7\.2\.1p2\)" */
struct s2 { int :1; A x; }; /* { dg-error "no named members" "members" } */
struct s3 { A x; int y; }; /* { dg-error "not at end" "not at end" } */
struct s4 { int x; A y; };
