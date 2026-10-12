// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20000609_1.c --- gcc.c-torture/compile/20000609-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-require-stack-size "1024" } */

int main ()
{
  char temp[1024] = "tempfile";
  return temp[0] != 't';
}

