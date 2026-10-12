// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20030707_1.c --- gcc.c-torture/compile/20030707-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR c/11449.  */

/* sign_bit_p() in fold-const.c failed to notice that (int) 0x80000000
   was the sign bit of m.  As a result, fold_single_bit_test()
   returned ((unsigned int) m >> 31), and that was eventually passed
   to invert_truthvalue(), which did not know how to handle
   RROTATE_EXPR, causing an ICE.  */

int
foo (int m)
{
  return !(m & ((int) 0x80000000));
}
