// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr32920.c --- gcc.c-torture/compile/pr32920.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a;
void
foo(void)
{
  char buf[10];
  a = a < sizeof(buf) ? a : sizeof (buf);
}
