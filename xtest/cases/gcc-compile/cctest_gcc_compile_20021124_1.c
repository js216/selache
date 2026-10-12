// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20021124_1.c --- gcc.c-torture/compile/20021124-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR optimization/8275 */
/* Contributed by Volker Reichelt. */

unsigned int foo (unsigned int u)
{
  return (u >> 32) & 0xffff;
} 
