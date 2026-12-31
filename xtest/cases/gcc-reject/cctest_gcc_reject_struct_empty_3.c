// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_struct_empty_3.c --- gcc.dg/struct-empty-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test diagnostics for empty structures and unions.  Test with
   -pedantic-errors.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "-pedantic-errors" } */

struct s0 {}; /* { dg-error "struct has no members" } */ /* @error "a struct or union.*\(C99 6\.7\.2\.1p1\)" */
union u0 {}; /* { dg-error "union has no members" } */
struct s1 { int : 1; }; /* { dg-error "struct has no named members" } */
union u1 { int : 1; }; /* { dg-error "union has no named members" } */
