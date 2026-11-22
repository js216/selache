// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_sumarray.c --- SingleSource/Regression/C/sumarray.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x243d6 */
/* @sim_err 23751 */
/* @expect_out */

#include <stdlib.h>
#include <stdio.h>

int SumArray(int Array[], int Num) {
  unsigned i, Result = 0;
  Array[34] = 1234;

  for (i = 0; i < Num; ++i)
    Result += Array[i];

  return Result;
}

int test_main (void) {
  int *Array = (int*)malloc(sizeof(int)*100);
  int i;

  for (i = 0; i < 100; i += 2)
  	Array[i] = i*4;
  for (i = 1; i < 100; i += 2)
  	Array[i] = i*2;

  printf("Produced: %d\n", SumArray(Array, 100));
  return 0;
  return 0;
}
