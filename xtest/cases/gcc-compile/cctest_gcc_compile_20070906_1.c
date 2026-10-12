// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20070906_1.c --- gcc.c-torture/compile/20070906-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct Bar {
  int i[8];
};
struct Bar foo(struct Bar **p)
{
  return foo((struct Bar**)*p);
}

