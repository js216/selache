// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_sar.c --- gcc.c-torture/compile/sar.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct foo
{
  char a;
} foo[100];

int
main (void)
{
  foo[1].a = '1';
  foo[2].a = '2';
}
