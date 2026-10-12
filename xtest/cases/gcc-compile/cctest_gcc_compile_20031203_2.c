// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20031203_2.c --- gcc.c-torture/compile/20031203-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Don't ICE on stupid user tricks.  */

int foo(int bar)
{
  return (&bar)[-1];
}
