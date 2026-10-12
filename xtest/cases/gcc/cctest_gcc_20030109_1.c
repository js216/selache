// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030109_1.c --- gcc.c-torture/execute/20030109-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* PR c/8032 */
/* Verify that an empty initializer inside a partial
   parent initializer doesn't confuse GCC.  */

void abort (void);

struct X
{
  int a;
  int b;
  int z[];
};

struct X x = { .b = 40, .z = {} };

int test_main (void)
{
  if (x.b != 40)
    abort ();

  return 0;
}
