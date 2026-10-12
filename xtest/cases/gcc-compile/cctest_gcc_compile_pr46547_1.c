// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr46547_1.c --- gcc.c-torture/compile/pr46547-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void foo (void) {
  _Bool d;
  long double _Complex *s;

  d = *s++;
}
