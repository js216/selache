// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr21761.c --- gcc.c-torture/compile/pr21761.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void f1()
{
  long bit=0, exponent;
  exponent = -exponent;
  for (bit = 1; exponent; bit <<= 1)
      if (exponent & bit)
              exponent ^= bit;
}

