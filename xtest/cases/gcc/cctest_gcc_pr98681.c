// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr98681.c --- gcc.c-torture/execute/pr98681.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* PR target/98681 */

__attribute__((noipa)) int
foo (int x)
{
  if (x > 32)
    return (x << -64) & 255;
  else
    return x;
}

int test_main (void)
{
  if (foo (32) != 32 || foo (-150) != -150)
    abort ();
  return 0;
  return 0;
}
