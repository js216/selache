// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_compound_literal_3.c --- gcc.c-torture/compile/compound-literal-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR C/30265, invalid gimple was produced because we did not mark
   the compound literal's decl early enough.  */

int f(_Complex float *);
int g(_Complex float x)
{
  return f(&(_Complex float){x+1}) + f(&x);
}
