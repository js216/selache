// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20070531_2.c --- gcc.c-torture/compile/20070531-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int f(void)
{
  int *a = 0;
  for(a = 0; a < (int*)32767;a++)
   ;
}
