// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2005_11_29_LongSwitch.c --- SingleSource/UnitTests/2005-11-29-LongSwitch.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x121d4 */
/* @sim_err 11872 */
/* @expect_out */

// PR671

#include <stdio.h>

int foo(long long v) {
    switch (v) {
    case 0:
        return 1;
    case -1:
        return 2;
    }
    return 0;
}

int test_main (void) {
    int r = foo(4294967295LL);
    printf("foo = %d\n", r);
    return r;
  return 0;
}
