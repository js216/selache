// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20161124_1.c --- gcc.c-torture/compile/20161124-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/78429 */
/* Testcase by Chengnian Sun <chengniansun@gmail.com> */

int a[6];
char b;
unsigned c;
short d;
volatile int e;

int foo (void)
{
  int f;
  for (; c <= 2; c++) {
    d = 3;
    for (; d >= 0; d--) {
      int g = b;
      f = a[d] || b;
    }
    f || e;
  }
  return 0;
}
