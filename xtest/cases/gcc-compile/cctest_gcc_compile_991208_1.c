// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_991208_1.c --- gcc.c-torture/compile/991208-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void fn (char *ptr)
{
  void *p = ptr - 8 - 4;
}
