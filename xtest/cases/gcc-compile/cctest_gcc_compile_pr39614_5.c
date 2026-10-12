// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr39614_5.c --- gcc.c-torture/compile/pr39614-5.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-do compile } */
/* { dg-options "-w -std=c99" } */
int i;
void
f (void)
{
  i = (1 / 0, 1 / 0);
}
