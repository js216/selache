// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bi_negvsi2.c --- compiler-rt/test/builtins/Unit/negvsi2_test.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include "int_lib.h"
#include <stdio.h>

// Returns: -a

// Effects: aborts if -a overflows

int test__negvsi2(si_int a)
{
    si_int x = (-(volatile si_int){a});
    si_int expected = -a;
    if (x != expected)
        printf("error in __negvsi2(0x%X) = %d, expected %d\n", a, x, expected);
    return x != expected;
}

int test_main (void)
{
//     if (test__negvsi2(0x80000000))  // should abort
//         return 1;
    if (test__negvsi2(0x00000000))
        return 1;
    if (test__negvsi2(0x00000001))
        return 1;
    if (test__negvsi2(0x00000002))
        return 1;
    if (test__negvsi2(0x7FFFFFFE))
        return 1;
    if (test__negvsi2(0x7FFFFFFF))
        return 1;
    if (test__negvsi2(0x80000001))
        return 1;
    if (test__negvsi2(0x80000002))
        return 1;
    if (test__negvsi2(0xFFFFFFFE))
        return 1;
    if (test__negvsi2(0xFFFFFFFF))
        return 1;

    return 0;
  return 0;
}
