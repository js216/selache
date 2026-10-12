// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr39886.c --- gcc.c-torture/compile/pr39886.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/39886 */

int foo (int);
void func (int);

volatile unsigned char g;

void bar (int p)
{
  char l = 0xE1;
  func ((foo ((p & g) <= l), 1));
}

