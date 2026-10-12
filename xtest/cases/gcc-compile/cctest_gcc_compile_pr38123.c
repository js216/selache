// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr38123.c --- gcc.c-torture/compile/pr38123.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/38123 */

#include <stdarg.h>

struct S { int i; double d; };

struct S
test (char *x, va_list ap)
{
  struct S s;
  s = va_arg (ap, struct S);
  return s;
}
