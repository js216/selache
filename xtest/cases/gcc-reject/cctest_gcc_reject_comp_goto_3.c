// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_comp_goto_3.c --- gcc.dg/comp-goto-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test diagnostics for addresses of labels and computed gotos.  Test
   with -pedantic-errors.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "-pedantic-errors" } */

void
f (void)
{
  void *p = &&a; /* { dg-error "taking the address of a label is non-standard" } */ /* @error "expected an expression, got `&&`" */
  goto *p; /* { dg-error "ISO C forbids 'goto \\*expr;'" } */
 a: ;
}
