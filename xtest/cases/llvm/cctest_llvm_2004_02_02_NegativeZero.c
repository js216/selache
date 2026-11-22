// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2004_02_02_NegativeZero.c --- SingleSource/UnitTests/2004-02-02-NegativeZero.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0xb0b53 */
/* @sim_err 115808 */
/* @expect_out */

extern int printf(const char *str, ...);
void test(double X) {
  printf("%f %f\n", -0.0 - X, -X);
}
int test_main (void) {
  test(+0.0);
  test(-0.0);
  printf("negzero = %f  poszero = %f\n", -0.0, +0.0);
  return 0;
  return 0;
}
