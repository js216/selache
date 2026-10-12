// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr49220.c --- gcc.c-torture/compile/pr49220.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int array[2];

static int
func1 (int b)
{
  return b;
}

static int
func2 (int a, int b)
{
  return b == 0 ? a : b;
}

int
func3 (int a)
{
}

int *
func4 (int *arg)
{
  *arg = func1 ((func2 (func3 (array[0]), *arg)) | array[0]);
  return &array[1];
}
