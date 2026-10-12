// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr84845.c --- gcc.c-torture/compile/pr84845.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/84845 */

int a, b, c;
unsigned long d;

void
foo (void)
{
  b = -1;
  b <<= c >= 0;
  d = d << (63 & (short)-b) | d >> (63 & -(short)-b);
}
