// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_pointer_arithmetic.c --- SingleSource/Regression/C/pointer_arithmetic.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */
/* @expect_out */

typedef struct {
  int w;
//  float x;
//  double y;
//  long long z;
} S1Ty;

typedef struct {
  S1Ty A, B;
} S2Ty;

void takeS1(S1Ty *V) {}
void takeVoid(void *P) {}

int test_main (void) {
  S2Ty E;
  takeS1(&E.B);
  takeVoid(&E);
  return 0;
  return 0;
}

