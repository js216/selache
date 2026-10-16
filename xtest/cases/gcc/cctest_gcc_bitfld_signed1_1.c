// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_bitfld_signed1_1.c --- gcc.c-torture/execute/bitfld-signed1-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 13 */

#include <stdlib.h>

/* PR tree-optimization/114666 */
/* We used to miscompile this to be always aborting
   due to the use of the signed 1bit into the COND_EXPR. */

struct {
  signed a : 1;
} b = {-1};
char c;
int test_main (void)
{
  if ((b.a ^ 1UL) < 3)
    abort();
  return 0;
}
