// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr97141.c --- gcc.c-torture/compile/pr97141.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a;
short b, c;
short d(short e, short f) { return e + f; }
void g(void) {
  a = -9;
  for (; a != 51; a = d(a, 5))
    b |= c;
}
