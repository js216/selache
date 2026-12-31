// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_init_5.c --- gcc.dg/c99-init-5.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for designated initializers: string constants used with
   designator in character array should not initialize the array as a
   whole.  */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

char g[] = { [7] = "abcd" }; /* { dg-error "initial" } */ /* @error "a pointer converted to.*\(C99 6\.5\.16\.1p1, 6\.5\.4p3\)" */
char h[10][10] = { [1][1] = "abcd" }; /* { dg-error "initial" } */
char i[10][10] = { [1] = "abcd" };
