// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20000105_2.c --- gcc.c-torture/compile/20000105-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
foo (void)
{
  long long int i = (int) "";
}

