// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_TestLoop.c --- SingleSource/UnitTests/TestLoop.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x243dc */
/* @sim_err 23752 */
/* @expect_out */

#include <stdio.h>

int foo(int i, int j) {
  printf("%d\n", j);
  return j;
}


static int level = 1;

int test_main (void)
{
    int i;
    int fval[4];
    //for (i = 3; i < 10; i--)

    for (i = 3; i >= 0; i--)
      fval[i] = foo(level - 1, level*4 + i + 1); 

    for (i = 0; i < 4; ++i)
      foo(0, fval[i]);
    return 0;
}
