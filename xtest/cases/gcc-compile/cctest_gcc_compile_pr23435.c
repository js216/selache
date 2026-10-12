// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr23435.c --- gcc.c-torture/compile/pr23435.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/23435.

   On m68k-none-elf, this used to cause an unrecognized insn because
   zero_extendsidi2 accepted operands that are both memory even though
   such a pattern did not exist.  */

void
foo (unsigned long *a, unsigned long long *p)
{
  *p = *a;
}
