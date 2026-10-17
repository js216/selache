// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bi_floatunsidfnew.c --- compiler-rt/test/builtins/Unit/floatunsidfnew_test.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @expect 0x0 */
/* @exp_ticks 0x13d */
/* @sim_err 19 */

#include "int_lib.h"
#include <inttypes.h>
#include <stdio.h>

#include "fp_test.h"
#include "fp_test_double.h"

// Returns: a converted from uint32_t to double

int test__floatunsidf(uint32_t a, uint64_t expected_rep, int line) {
  double x = ((double)(volatile uint32_t){a});
  int ret = compareResultD(x, expected_rep);

  if (ret) {
    printf("error at line %d: __floatunsidf(%08" PRIx32 ") = %016" PRIx64
           ", expected %016" PRIx64 "\n",
           line, a, toRep64(x), expected_rep);
  }
  return ret;
}

#define test__floatunsidf(a, x) test__floatunsidf(a, x, __LINE__)

int test_main (void) {
  int status = 0;

  status |= test__floatunsidf(0x00000000, 0x0000000000000000);
  status |= test__floatunsidf(0x00000001, 0x3ff0000000000000);
  status |= test__floatunsidf(0x80000400, 0x41e0000080000000);
  status |= test__floatunsidf(0x80000800, 0x41e0000100000000);
  status |= test__floatunsidf(0xffffffff, 0x41efffffffe00000);

  return status;
  return 0;
}
