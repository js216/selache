// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr71328.c --- gcc.c-torture/compile/pr71328.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */



int a, b, c;
void fn1() {
  unsigned char d = 3;
  if (d > 11)
  lbl_596:
  c = 0;
  while (!d)
    b = b;
  unsigned char e = e || d;
  d = e;
  if (a)
    d = d || a;
  goto lbl_596;
}
