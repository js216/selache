// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_930525_1.c --- gcc.c-torture/compile/930525-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef struct foo foo_t;
foo_t x;
struct foo {
  int i;
};

foo_t x = { 10 };
