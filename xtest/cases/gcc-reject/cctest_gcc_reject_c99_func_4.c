// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_func_4.c --- gcc.dg/c99-func-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for C99 __func__: of type const char [].  */
/* Origin: Joseph Myers <jsm28@cam.ac.uk> */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

void
foo (void)
{
  char *p = __func__; /* { dg-error "discards" "__func__ pointer to const" } */ /* @error "a pointer conversion that.*\(C99 6\.5\.16\.1p1\)" */
}
