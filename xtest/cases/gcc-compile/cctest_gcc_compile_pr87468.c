// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr87468.c --- gcc.c-torture/compile/pr87468.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a;
int e(void);
void f(void);
void b(void) {
  int c = 1;
  for (; c <= 3;) {
    int d = e() && !0;
    switch (c)
    case 1:
      if (d)
      case 2:
      case 3:
        f();
    if (a)
      c++;
  }
}
