// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr39673_2.c --- gcc.c-torture/compile/pr39673-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

unsigned long long f1();
int f2();

int store_aff_word(int x) {
  return (int) (x ? f1() : f2());
}
