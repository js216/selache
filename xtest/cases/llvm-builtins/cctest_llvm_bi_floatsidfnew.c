// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bi_floatsidfnew.c --- compiler-rt/test/builtins/Unit/floatsidfnew_test.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @expect 0x0 */
/* @exp_ticks 0x147 */
/* @sim_err 16 */

#include "int_lib.h"
#include <inttypes.h>
#include <stdio.h>

#include "fp_test.h"
#include "fp_test_double.h"

// Returns: a converted from int32_t to double

int test__floatsidf(uint32_t a, uint64_t expected_rep, int line) {
  double x = ((double)(volatile int32_t){a});
  int ret = compareResultD(x, expected_rep);

  if (ret) {
    printf("error at line %d: __floatsidf(%08" PRIx32 ") = %016" PRIx64
           ", expected %016" PRIx64 "\n",
           line, a, toRep64(x), expected_rep);
  }
  return ret;
}

#define test__floatsidf(a, x) test__floatsidf(a, x, __LINE__)

int test_main (void) {
  int status = 0;

  status |= test__floatsidf(0x00000000, 0x0000000000000000);
  status |= test__floatsidf(0x00000001, 0x3ff0000000000000);
  status |= test__floatsidf(0x40000200, 0x41d0000080000000);
  status |= test__floatsidf(0x40000400, 0x41d0000100000000);
  status |= test__floatsidf(0x7fffffff, 0x41dfffffffc00000);
  status |= test__floatsidf(0x80000000, 0xc1e0000000000000);
  status |= test__floatsidf(0x80000001, 0xc1dfffffffc00000);

  return status;
  return 0;
}
