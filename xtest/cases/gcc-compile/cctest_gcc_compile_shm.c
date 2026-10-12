// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_shm.c --- gcc.c-torture/compile/shm.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
foo (int *p)
{
  int a = *p;
  return a >> 24;
}
