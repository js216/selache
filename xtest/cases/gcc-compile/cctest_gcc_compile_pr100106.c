// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr100106.c --- gcc.c-torture/compile/pr100106.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

union a {
  float _Complex b;
  long long c;
};

void g(union a);

void e() {
  union a f = {1.0f};
  g(f);
}
