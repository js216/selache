// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20000420_2.c --- gcc.c-torture/compile/20000420-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct x { int a, b, c; };

extern struct x a ();
extern void b (struct x);

void
foo ()
{
  a ();
  b (a ());
}
