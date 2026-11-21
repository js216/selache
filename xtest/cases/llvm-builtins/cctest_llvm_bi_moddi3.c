// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bi_moddi3.c --- compiler-rt/test/builtins/Unit/moddi3_test.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @expect 0x0 */
/* @exp_ticks 0x24b */
/* @sim_err 47 */

#include "int_lib.h"
#include <stdio.h>

// Returns: a % b

int test__moddi3(di_int a, di_int b, di_int expected)
{
    di_int x = ((volatile di_int){a} % (volatile di_int){b});
    if (x != expected)
        printf("error in __moddi3: %lld %% %lld = %lld, expected %lld\n",
               a, b, x, expected);
    return x != expected;
}

char assumption_1[sizeof(di_int) == 2*sizeof(si_int)] = {0};

int test_main (void)
{
    if (test__moddi3(0, 1, 0))
        return 1;
    if (test__moddi3(0, -1, 0))
        return 1;

    if (test__moddi3(5, 3, 2))
        return 1;
    if (test__moddi3(5, -3, 2))
        return 1;
    if (test__moddi3(-5, 3, -2))
        return 1;
    if (test__moddi3(-5, -3, -2))
        return 1;

    if (test__moddi3(0x8000000000000000LL, 1, 0x0LL))
        return 1;
    if (test__moddi3(0x8000000000000000LL, 2, 0x0LL))
        return 1;
    if (test__moddi3(0x8000000000000000LL, -2, 0x0LL))
        return 1;
    if (test__moddi3(0x8000000000000000LL, 3, -2))
        return 1;
    if (test__moddi3(0x8000000000000000LL, -3, -2))
        return 1;

    return 0;
  return 0;
}
