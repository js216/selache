// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr19357.c --- gcc.c-torture/compile/pr19357.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* This generated an ICE for an ia64-linux target.  */
struct f {
  float f[8];
};

long double ftest(struct f arg1, long double arg2) {
  return arg2;
}
