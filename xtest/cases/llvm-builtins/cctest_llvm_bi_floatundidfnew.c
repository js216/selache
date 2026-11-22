// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bi_floatundidfnew.c --- compiler-rt/test/builtins/Unit/floatundidfnew_test.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @expect 0x0 */
/* @exp_ticks 0x4c8 */
/* @sim_err 196 */

#include "int_lib.h"
#include <inttypes.h>
#include <stdio.h>

#include "fp_test.h"
#include "fp_test_double.h"

// Returns: a converted from uint64_t to double

int test__floatundidf(uint64_t a, uint64_t expected_rep, int line) {
  double x = ((double)(volatile uint64_t){a});
  int ret = compareResultD(x, expected_rep);

  if (ret) {
    printf("error at line %d: __floatundidf(%016" PRIx64 ") = %016" PRIx64
           ", expected %016" PRIx64 "\n",
           line, a, toRep64(x), expected_rep);
  }
  return ret;
}

#define test__floatundidf(a, x) test__floatundidf(a, x, __LINE__)

int test_main (void) {
  int status = 0;

  status |= test__floatundidf(0x0000000000000000, 0x0000000000000000);
  status |= test__floatundidf(0x0000000000000001, 0x3ff0000000000000);
  status |= test__floatundidf(0x0000000080000000, 0x41e0000000000000);
  status |= test__floatundidf(0x0000000080000001, 0x41e0000000200000);
  status |= test__floatundidf(0x0000000080000003, 0x41e0000000600000);
  status |= test__floatundidf(0x0000000080000007, 0x41e0000000e00000);
  status |= test__floatundidf(0x00000000fffffff8, 0x41efffffff000000);
  status |= test__floatundidf(0x00000000fffffffc, 0x41efffffff800000);
  status |= test__floatundidf(0x00000000fffffffe, 0x41efffffffc00000);
  status |= test__floatundidf(0x00000000ffffffff, 0x41efffffffe00000);
  status |= test__floatundidf(0x0000082345670000, 0x42a0468ace000000);
  status |= test__floatundidf(0x0013d0942cab7317, 0x4333d0942cab7317);
  status |= test__floatundidf(0x0100000000000000, 0x4370000000000000);
  status |= test__floatundidf(0x0100000000000004, 0x4370000000000000);
  status |= test__floatundidf(0x0100000000000008, 0x4370000000000000);
  status |= test__floatundidf(0x010000000000000c, 0x4370000000000001);
  status |= test__floatundidf(0x0100000000000010, 0x4370000000000001);
  status |= test__floatundidf(0x0100000000000014, 0x4370000000000001);
  status |= test__floatundidf(0x0100000000000018, 0x4370000000000002);
  status |= test__floatundidf(0x010000000000001c, 0x4370000000000002);
  status |= test__floatundidf(0xffffffffffffffff, 0x43f0000000000000);

  return status;
  return 0;
}
