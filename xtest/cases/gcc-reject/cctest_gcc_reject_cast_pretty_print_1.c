// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_cast_pretty_print_1.c --- gcc.dg/cast-pretty-print-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test pretty-printing of casts.  Should not depend on whether
   NOP_EXPR or CONVERT_EXPR is used.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "" } */
int i;
void
f (void)
{
  ((unsigned int)i)(); /* { dg-error "called object '\\(unsigned int\\)i' is not a function" } */ /* @error "a call of what.*\(C99 6\.5\.2\.2p1\)" */
  ((char)i)(); /* { dg-error "called object '\\(char\\)i' is not a function" } */
}
