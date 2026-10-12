// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr26622.c --- gcc.c-torture/compile/pr26622.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/26622
   fold_ternary used to create a tree with mismatching types, causing
   (const_int 128) to appear in QImode rtx.  */

unsigned char g;

unsigned long long
foo (void)
{
  return ((long long) ((g & 0x80) != 0)) << 7;
}
