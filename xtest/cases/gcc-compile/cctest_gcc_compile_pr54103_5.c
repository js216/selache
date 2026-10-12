// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr54103_5.c --- gcc.c-torture/compile/pr54103-5.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
f (void)
{
  !(0 / 0);
}
