// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20030206_1.c --- gcc.c-torture/compile/20030206-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR c/9530 */
/* Contributed by Volker Reichelt. */

/* Verify that the call to 'foo' is not turned
   into a sibling call.  */

void foo(float d);

float bar(float d);

float baz(float d)
{
  foo(bar(d));
}
