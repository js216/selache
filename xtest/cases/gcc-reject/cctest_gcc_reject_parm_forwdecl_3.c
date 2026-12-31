// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_parm_forwdecl_3.c --- gcc.dg/parm-forwdecl-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test GNU parameter forward declarations.  Error with
   -pedantic-errors.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "-pedantic-errors" } */

int f1(int a; int a); /* { dg-error "ISO C forbids forward parameter declarations" } */ /* @error "expected `\)`, got `;`" */
int f2(int a; int a) { return 0; } /* { dg-error "ISO C forbids forward parameter declarations" } */
