// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr54552_1.c --- gcc.c-torture/compile/pr54552-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
f (void)
{
  unsigned n = 10;

  typedef double T[n];
  (double (*)[n])((unsigned char (*)[sizeof (T)]){ 0 });
}
