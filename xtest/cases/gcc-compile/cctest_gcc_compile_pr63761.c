// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr63761.c --- gcc.c-torture/compile/pr63761.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a, b;
short c;

void fn1 ();

void
fn2 (unsigned short p1)
{
  int d;

  c = p1 >> 8 | p1 << 8;
  d = b;
  if (d)
    fn1 ();
  a = d >> 8 & 0x00FF
    | d << 8 & 0xFF00;
}
