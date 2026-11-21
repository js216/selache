// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2002_08_02_CastTest2.c --- SingleSource/UnitTests/2002-08-02-CastTest2.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x38a11 */
/* @sim_err 18557 */
/* @expect_out */

int printf(const char *, ...);

void test(short s1) {
  unsigned short us2 = (unsigned short) s1;     /* 0xf7ff = 64767 */
  
  printf("s1   = %d\n",   s1);
  printf("us2  = %u\n",   us2);
}

int test_main (void) {
  test(-769);
  return 0;
  return 0;
}
