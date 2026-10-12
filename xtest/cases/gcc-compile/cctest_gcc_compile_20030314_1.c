// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20030314_1.c --- gcc.c-torture/compile/20030314-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR optimization/8396 */
/* Originator: <papadopo@shfj.cea.fr> */

/* Verify that the tree inliner doesn't mess up the types
   when passing the value of read-only constant arguments.  */

static inline void bar(const short int xs, const short int xe)
{
  if (xe && (xs < xe))
    ;
}
  
void f()
{
  short int xe;

  bar(0, xe);
}
