// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2002_05_02_CastTest1.c --- SingleSource/UnitTests/2002-05-02-CastTest1.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x1fb51 */
/* @sim_err 20780 */
/* @expect_out */

int printf(const char *, ...);

int test_main (void)
{
  signed char c0  = -1;
  unsigned char c1 = 255;
  printf("bs0  = %d %d\n", c0, c1);
  return 0;
  return 0;
}
