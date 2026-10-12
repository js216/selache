// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20010518_2.c --- gcc.c-torture/compile/20010518-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-do compile } */
/* { dg-skip-if "Array too big" { "pdp11-*-*" } { "-mint32" } } */

/* Large static storage.  */

#include <limits.h>

static volatile char chars_1[INT_MAX / 2];
static volatile char chars_2[1];

int
foo (void)
{
  chars_1[10] = 'y';
  chars_2[0] = 'x';
}
