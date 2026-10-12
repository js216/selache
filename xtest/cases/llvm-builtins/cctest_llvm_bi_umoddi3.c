// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bi_umoddi3.c --- compiler-rt/test/builtins/Unit/umoddi3_test.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @expect 0x0 */
/* @exp_ticks 0x1d3 */
/* @sim_err 14 */

#include "int_lib.h"
#include <stdio.h>

// Returns: a % b

int test__umoddi3(du_int a, du_int b, du_int expected_r)
{
    du_int r = ((volatile du_int){a} % (volatile du_int){b});
    if (r != expected_r)
        printf("error in __umoddi3: %lld %% %lld = %lld, expected %lld\n",
               a, b, r, expected_r);
    return r != expected_r;
}

int test_main (void)
{
    if (test__umoddi3(0, 1, 0))
        return 1;
    if (test__umoddi3(2, 1, 0))
        return 1;
    if (test__umoddi3(0x8000000000000000uLL, 1, 0x0uLL))
        return 1;
    if (test__umoddi3(0x8000000000000000uLL, 2, 0x0uLL))
        return 1;
    if (test__umoddi3(0xFFFFFFFFFFFFFFFFuLL, 2, 0x1uLL))
        return 1;

    return 0;
  return 0;
}
