// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_960220_1.c --- gcc.c-torture/compile/960220-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
f (void)
{
  unsigned long long int a = 0, b;
  while (b > a)
    ;
}
