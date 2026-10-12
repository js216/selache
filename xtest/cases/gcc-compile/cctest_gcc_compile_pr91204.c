// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr91204.c --- gcc.c-torture/compile/pr91204.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/91204 */

int a, b, c[64];

void
foo (void)
{
  int i;
  for (i = 2; i < 64; i++)
    c[i] &= b ^ c[i] ^ c[i - 2];
}
