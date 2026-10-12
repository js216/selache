// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr40204.c --- gcc.c-torture/compile/pr40204.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-require-effective-target int32plus } */
/* PR middle-end/40204 */

struct S
{
  unsigned int a : 4;
  unsigned int b : 28;
} s;
char c;

void
f (void)
{
  s.a = (c >> 4) & ~(1 << 4);
}
