// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr83595.c --- gcc.dg/pr83595.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/83595 */
/* { dg-do compile } */
/* { dg-options "" } */

void
foo ()
{
  (())((int){0);	/* { dg-error "expected expression before" } */ /* @error "expected an expression, got `\)`" */
}
