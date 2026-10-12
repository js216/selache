// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20031208_1.c --- gcc.c-torture/compile/20031208-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

extern int foo(int, ...);
int bar(void) {
  long double l = 1.2345E6;
  foo(0, l);
  return 0;
}
