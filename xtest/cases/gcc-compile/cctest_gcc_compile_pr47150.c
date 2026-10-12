// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr47150.c --- gcc.c-torture/compile/pr47150.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR c/47150 */

float _Complex foo (float, float);

void
bar ()
{
  float w = 2;
  float _Complex b;
  b = 0.5 * (foo (0, w) + foo (1, w) / w);
}
