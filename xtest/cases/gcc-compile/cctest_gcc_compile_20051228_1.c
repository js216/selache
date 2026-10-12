// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20051228_1.c --- gcc.c-torture/compile/20051228-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/25554 */
/* Bitwise shift with negative shift count has undefined behavior,
   but we shouldn't ICE on it.  */

void bar (void);

void
foo (long x)
{
  if (((x >> -2) & 1) != 0)
    bar ();
}
