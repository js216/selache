// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr89340.c --- gcc.dg/pr89340.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/89340 */
/* { dg-do compile } */
/* { dg-options "" } */

void bar (void)
{
  __attribute__((weak)) void foo () {}	/* { dg-error "weak declaration of 'foo' must be public" } */ /* @error "expected `;`, got `void`" */
  foo ();
}
