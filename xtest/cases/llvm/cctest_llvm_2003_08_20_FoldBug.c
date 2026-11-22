// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2003_08_20_FoldBug.c --- SingleSource/UnitTests/2003-08-20-FoldBug.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0xfd96 */
/* @sim_err 10387 */
/* @expect_out */

/* This testcase checks for a bug in the GCC front-end to make sure it's not 
   folding expressions incorrectly */

#include <stdio.h>
extern void abort (void);
int
foo (int x)
{
  if ((int) (x & 0x80ffffff) != (int) (0x8000fffe))
    abort ();

  return 0;
}
int test_main (void) {
  foo (0x8000fffe);
  printf("All ok\n");
  return 0;
  return 0;
}

