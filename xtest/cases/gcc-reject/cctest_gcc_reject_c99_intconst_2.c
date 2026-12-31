// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_intconst_2.c --- gcc.dg/c99-intconst-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for integer constant types: diagnostics for constants outside
   range of intmax_t must be pedwarns.  PR 39559.  */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

#if 9223372036854775808LL /* { dg-error "integer constant is so large that it is unsigned" } */
unsigned long long l = 9223372036854775808LL; /* { dg-error "integer constant is so large that it is unsigned" } */ /* @error "a decimal constant past.*\(C99 6\.4\.4p2, 6\.4\.4\.1p5\)" */
#endif
