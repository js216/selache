// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20000606_1.c --- gcc.c-torture/compile/20000606-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef struct _foo foo;
extern foo bar;
struct _foo {
  int a;
};

void baz(void)
{
  bar.a = 0;
}
