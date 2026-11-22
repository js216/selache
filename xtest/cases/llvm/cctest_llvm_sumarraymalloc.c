// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_sumarraymalloc.c --- SingleSource/Regression/C/sumarraymalloc.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x365f4 */
/* @sim_err 35634 */
/* @expect_out */

#include <stdlib.h>
#include <stdio.h>

#define SIZE 100

static int SumArray(int *Array, unsigned Num) {
  int Result = 0;
  unsigned i;
  for (i = 0; i < Num; ++i)
    Result += Array[i];

  return Result;
}

static int SumArray2(int *Array, unsigned Num) {
  int Result = 0;
  unsigned i;
  for (i = 0; i < Num; ++i)
    Result += *Array++;

  return Result;
}

static void FillArray(int *Array, unsigned Num) {
  unsigned i;
  for (i = 0; i < Num; ++i)
    Array[i] = i;
}

static int argc = 1;
static char* argv[] = { "sumarraymalloc", 0 };

int test_main (void)
{
  int size;
  int *MyArray;
  
  size = (argc < 2)? SIZE : atoi(argv[1]);
  MyArray = malloc(sizeof(int)* size);
  
  FillArray(MyArray, size);
  printf("Sum1 = %d\n", SumArray(MyArray, SIZE));
  printf("Sum2 = %d\n", SumArray2(MyArray, SIZE));
  free(MyArray);
  return(0);
}
