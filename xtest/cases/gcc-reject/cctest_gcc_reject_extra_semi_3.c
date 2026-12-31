// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_extra_semi_3.c --- gcc.dg/extra-semi-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test diagnostic for extra semicolon outside a function.  Test with
   -pedantic-errors.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "-pedantic-errors" } */

; /* { dg-error "ISO C does not allow extra ';' outside of a function" } */ /* @error "a.*\(C99 6\.9p1\)" */
