// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr13889.c --- gcc.c-torture/compile/pr13889.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/13889 */
struct { long long a; } *p;
void initNetFlowFunct(void) {
  unsigned int b = (unsigned int)-1;
  p->a = b;
}

