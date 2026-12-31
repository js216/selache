// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_complex_3.c --- gcc.dg/c99-complex-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for _Imaginary: when imaginary types are not implemented, this
   is still a keyword and must give a syntax error if used rather than
   being treated as an identifier.  */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

float _Imaginary; /* { dg-error "expected" } */ /* @error "a declaration that declares.*\(C99 6\.7p2\)" */
