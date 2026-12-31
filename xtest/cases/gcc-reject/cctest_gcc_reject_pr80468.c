// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr80468.c --- gcc.dg/pr80468.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/80468 */
/* { dg-do compile { target { ! int128 } } } */
/* { dg-options "" } */

void
foo (void)
{
  __attribute__ ((__vector_size__ (4 * sizeof (unsigned)))) __int128 b;	/* { dg-error "is not supported on this target" } */ /* @error "expected `;`, got `__int128`" */
  0 != b;
}
