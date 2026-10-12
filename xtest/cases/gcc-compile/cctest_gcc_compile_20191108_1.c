// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20191108_1.c --- gcc.c-torture/compile/20191108-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/92095 */
/* Testcase by Sergei Trofimovich <slyfox@inbox.ru> */

typedef union {
  double a;
  int b[2];
} c;

double d(int e)
{
  c f;
  (&f)->b[0] = 15728640;
  return e ? -(&f)->a : (&f)->a;
}
