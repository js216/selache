// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2006_01_29_SimpleIndirectCall.c --- SingleSource/UnitTests/2006-01-29-SimpleIndirectCall.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x243d1 */
/* @sim_err 11875 */
/* @expect_out */

// PR704

#include <stdio.h>

void hello() {
  printf("Hello, world!\n");
}

void goodbye() {
  printf("Goodbye, world!\n");
}

static int argc = 1;
static char * argv[] = { "2006-01-29-SimpleIndirectCall", 0 };

int test_main (void)
{
  void (*f)() = (argc > 1) ? &hello : &goodbye;
  f();
  return 0;
}

