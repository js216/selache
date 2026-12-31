// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_flex_array_typedef_5.c --- gcc.dg/c99-flex-array-typedef-5.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for flexible array members: not permitted in unions.  */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

typedef char T[];
union u { int a; T b; }; /* { dg-error "flexible array member in union" } */ /* @error "a union cannot have.*\(C99 6\.7\.2\.1p2\)" */
