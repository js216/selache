// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_flex_array_5.c --- gcc.dg/c99-flex-array-5.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for flexible array members: not permitted in unions.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

union u { int a; char b[]; }; /* { dg-error "flexible array member in union" } */ /* @error "a union cannot have.*\(C99 6\.7\.2\.1p2\)" */
