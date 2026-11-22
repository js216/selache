// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2005_07_15_Bitfield_ABI.c --- SingleSource/UnitTests/2005-07-15-Bitfield-ABI.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x14610 */
/* @sim_err 13356 */
/* @expect_out */

// PR594

struct X {
  int Q :6;
   int A : 4;
   int Z : 22;
};

void test(struct X *P, int A) {
   P->A = A;
}

extern int printf(const char *str, ...);

int test_main (void)
{
  union {
    int Y;
    struct X Z;
  } U;
  U.Y = ~0;
  test(&U.Z, 0);
  printf("%x\n", U.Y);
  return 0;
}
