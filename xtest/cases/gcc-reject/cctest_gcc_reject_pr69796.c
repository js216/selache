// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr69796.c --- gcc.dg/pr69796.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/69796 */
/* { dg-do compile } */

struct S s;	/* { dg-error "storage size of 's' isn't known" } */

void
foo ()
{
  s a;	/* { dg-error "has an incomplete type|expected" } */ /* @error "expected `;`, got `a`" */
}
