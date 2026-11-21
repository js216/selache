// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2003_10_13_SwitchTest.c --- SingleSource/UnitTests/2003-10-13-SwitchTest.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0xb516 */
/* @sim_err 3709 */
/* @expect_out */

#include <stdio.h>

static int argc = 1;
static const char * argv[] = { "2003-10-13-SwitchTest", 0 };

int test_main (void)
{
   switch (argc) {
   default:
     printf("GOOD\n");
     return 0;
   case 100: 
   case 101:
   case 1023:
     printf("BAD\n");
     return 1;
   }
  return 0;
}
