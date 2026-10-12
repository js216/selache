// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20020904_1.c --- gcc.c-torture/execute/20020904-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

#include <stdlib.h>

/* PR c/7102 */

/* Verify that GCC zero-extends integer constants
   in unsigned binary operations. */

void abort (void);

typedef unsigned char u8;

u8 fun(u8 y)
{
  u8 x=((u8)255)/y;
  return x;
}

int test_main (void)
{
  if (fun((u8)2) != 127)
    abort ();
  return 0;
}
