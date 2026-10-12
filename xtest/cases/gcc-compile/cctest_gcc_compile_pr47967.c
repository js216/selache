// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr47967.c --- gcc.c-torture/compile/pr47967.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/47967 */
/* { dg-additional-options "-std=gnu17" } */
/* { dg-require-effective-target untyped_assembly } */

extern void abort (void);
static void bar ();

void
foo ()
{
  bar (1);
}

static void
bar (double i)
{
  if (i)
    abort ();
}
