// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr105192.c --- gcc.c-torture/compile/pr105192.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-additional-options "-fno-if-conversion -fharden-compares" } */

int a, b;

void
foo (void)
{
  b = a % 0 > 0;
}
