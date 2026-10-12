// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr98726.c --- gcc.c-torture/compile/pr98726.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a, c;
char b;
int d() {
  a = 0;
  for (; a <= 21; a = (short)a + 1)
    b &= c;
}
