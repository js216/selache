// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_func_2.c --- gcc.dg/c99-func-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for C99 __func__: not a string constant.  */
/* Origin: Joseph Myers <jsm28@cam.ac.uk> */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

void
foo (void)
{
  __func__ "foo"; /* { dg-error "parse error|syntax error|expected" "before string constant" } */ /* @error "expected `;`, got a string literal" */
}
