// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_sumarray2d.c --- SingleSource/Regression/C/sumarray2d.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x412a3 */
/* @sim_err 21354 */
/* @expect_out */

#include <stdio.h>
#include <stdlib.h>

int SumArray(int Array[][100], unsigned int NumI, unsigned int NumJ) {
  unsigned i, j;
  int Result = 0;
  
  for (i = 0; i < NumI; i++)
    for (j = 0; j < NumJ; j++)
      Result += Array[i][j];
  
  return Result;
}

int test_main (void) {
  int Array[100][100];
  unsigned int i, j;
  
  for (i = 0; i < 100; i++)
    Array[i][i] = -i;
  
  for (i = 0; i < 100; i++)
    for (j = 0; j < 100; j++)
      if (j != i)
        Array[i][j] = i+j;
  
  printf("Sum(Array[%d,%d] = %d\n", 100, 100, SumArray(Array, 100, 100));
  
  return 0;
  return 0;
}
