// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920615_1.c --- gcc.c-torture/compile/920615-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
f(void)
{
  int x[20] = {[0] = 5, [10] = 12};
}
