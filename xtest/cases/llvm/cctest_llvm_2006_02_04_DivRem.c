// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2006_02_04_DivRem.c --- SingleSource/UnitTests/2006-02-04-DivRem.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x3cbf1b */
/* @sim_err 636974 */
/* @expect_out */

#include <stdio.h>

void test(unsigned X, unsigned Y) {
  printf("%u %u %u %u\n", X, Y, X / (8 << (Y&15)), X % (8 << (Y&15)));
}

int i;
int test_main (void) {
  long long l;

  for(i=10; i<139045193; i*=-3) {
    test(i, i^12345);
    i++;
  }

  return(0);
  return 0;
}

