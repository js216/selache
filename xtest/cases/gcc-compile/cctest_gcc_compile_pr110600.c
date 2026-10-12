// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr110600.c --- gcc.c-torture/compile/pr110600.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a(int b, int c) { return (b ^ c) < 0 ? b : b - c; }
int main() {
  for (int e = 0; e != -1; e = a(e, 1))
    ;
  return 0;
}
