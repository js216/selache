// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_typedef_1.c --- gcc.dg/c99-typedef-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test typedef redeclaration not permitted in C99.  */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

typedef int TI; /* { dg-message "previous declaration" } */
typedef int TI; /* { dg-error "redefinition of typedef" } */ /* @error "typedef.*\(C99 6\.7p3\)" */
