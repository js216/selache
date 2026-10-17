// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bi_truncdfsf2.c --- compiler-rt/test/builtins/Unit/truncdfsf2_test.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 15 */

#include <stdio.h>

#include "fp_test.h"
#include "fp_test_double.h"

int test__truncdfsf2(double a)
{
    float actual = ((float)(volatile double){a});
    float expected = a;

    if (actual != expected) {
        printf("error in test__truncdfsf2(%lf) = %f, "
               "expected %f\n", a, actual, expected);
        return 1;
    }
    return 0;
}

int test_main (void)
{
    if (test__truncdfsf2(340282366920938463463374607431768211456.0))
        return 1;
    return 0;
  return 0;
}
