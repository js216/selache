// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr103813.c --- gcc.c-torture/compile/pr103813.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/103813 */
/* { dg-require-effective-target size32plus } */

struct A { char b; char c[0x21000000]; };
struct A d;

int
foo ()
{
  return d.c[0x20000000] || d.c[1];
}
