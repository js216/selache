// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr97578.c --- gcc.c-torture/compile/pr97578.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int printf (const char *, ...);

int a;
static void b(int c) {
  if (c)
    printf("%d", a);
}
void e() {
  int d = 0;
  b(d);
}
