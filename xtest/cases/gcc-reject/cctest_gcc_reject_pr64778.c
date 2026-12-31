// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr64778.c --- gcc.dg/pr64778.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/64778 */
/* { dg-do compile } */

int
foo (int p)
{
  int a;
  a ^= foo (,);	/* { dg-error "expected expression before|too many arguments" } */ /* @error "expected an expression, got `,`" */
  return a;
}
