// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_cpp_19990413_1.c --- gcc.dg/cpp/19990413-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Verify that cpp doesn't screw up the line numbering when a macro argument
   extends over multiple lines.  */
/* { dg-do compile } */

#define FOO(x)  /* nothing */

void
func(void)
{
  FOO(i
      = 4)
  else;  /* { dg-error "'else' without a previous 'if'" "error on this line" } */  /* @error "expected an expression, got `else`" */
}
