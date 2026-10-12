// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_cmphi.c --- gcc.c-torture/compile/cmphi.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
foo (short *p, short a)
{
  return a < *p;
}
