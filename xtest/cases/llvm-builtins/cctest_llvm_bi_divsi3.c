// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bi_divsi3.c --- compiler-rt/test/builtins/Unit/divsi3_test.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @expect 0x0 */
/* @exp_ticks 0x60 */
/* @sim_err 16 */

#include "int_lib.h"
#include <stdio.h>

// Returns: a / b

int test__divsi3(si_int a, si_int b, si_int expected)
{
    si_int x = ((volatile si_int){a} / (volatile si_int){b});
    if (x != expected)
        printf("error in __divsi3: %d / %d = %d, expected %d\n",
               a, b, x, expected);
    return x != expected;
}

int test_main (void)
{
    if (test__divsi3(0, 1, 0))
        return 1;
    if (test__divsi3(0, -1, 0))
        return 1;

    if (test__divsi3(2, 1, 2))
        return 1;
    if (test__divsi3(2, -1, -2))
        return 1;
    if (test__divsi3(-2, 1, -2))
        return 1;
    if (test__divsi3(-2, -1, 2))
        return 1;

    if (test__divsi3(0x80000000, 1, 0x80000000))
        return 1;
    if (test__divsi3(0x80000000, -2, 0x40000000))
        return 1;
    if (test__divsi3(0x80000000, 2, 0xC0000000))
        return 1;

    return 0;
  return 0;
}
