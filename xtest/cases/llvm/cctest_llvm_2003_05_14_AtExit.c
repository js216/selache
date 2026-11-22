// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2003_05_14_AtExit.c --- SingleSource/UnitTests/2003-05-14-AtExit.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x121d1 */
/* @sim_err 11871 */
/* @expect_out */

/* This test checks to make sure that LLI and the JIT both implement at_exit 
 * handlers correctly.
 */

#include <stdlib.h>
#include <stdio.h>

static void foo() {
  printf("Exiting!\n");
}

int test_main (void) {
  atexit(foo);
  printf("in main\n");
  return 0;
  return 0;
}
