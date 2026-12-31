// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr117745.c --- gcc.dg/pr117745.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/117745 */
/* { dg-do compile } */
/* { dg-options "" } */

static int foo (void);
void bar (void) { sizeof (int [0 ? foo () : 1); }	/* { dg-error "expected" } */ /* @error "expected `\]`, got `\)`" */
static int baz (void);
void qux (void) { sizeof (sizeof (int[baz ()])); }
