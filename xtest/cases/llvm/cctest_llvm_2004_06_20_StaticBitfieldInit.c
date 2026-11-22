// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2004_06_20_StaticBitfieldInit.c --- SingleSource/UnitTests/2004-06-20-StaticBitfieldInit.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0xd953 */
/* @sim_err 8902 */
/* @expect_out */

#include <stdio.h>

struct T {
  unsigned X : 5;
  unsigned Y : 6;
  unsigned Z : 5;
};

struct T GV = { 1, 5, 1 };

int test_main (void) {
  printf("%d %d %d\n", GV.X, GV.Y, GV.Z);
  return 0;
  return 0;
}
