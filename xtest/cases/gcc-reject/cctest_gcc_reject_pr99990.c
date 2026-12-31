// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr99990.c --- gcc.dg/pr99990.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/99990 */
/* { dg-do compile } */
/* { dg-options "" } */

#include <stdarg.h>

void
foo ()
{
  va_arg (0, long);	/* { dg-error "first argument to 'va_arg' not of type 'va_list'" } */ /* @error "assignment to what is.*\(C99 6\.5\.16p2\)" */
  void *b[] = 0;	/* { dg-error "invalid initializer" } */
}
