// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20100907.c --- gcc.c-torture/compile/20100907.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct a {int a,b;};
const static struct a a[1]={{1,2}};
struct a b,c;
void t(void)
{
  int idx = 0;
  b=a[idx];
  c=a[idx];
}
