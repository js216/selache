// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bi_fixsfdinew.c --- compiler-rt/test/builtins/Unit/fixsfdinew_test.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @expect 0x0 */
/* @exp_ticks 0x552 */
/* @sim_err 109 */

#include "int_lib.h"
#include <inttypes.h>
#include <stdio.h>

#include "fp_test.h"

// By default this test does not specify the expected results for overflowing
// and NaN inputs, because they can vary between platforms. For the Arm
// optimized FP implementation, which commits to more detail, we include some
// extra test cases specific to that NaN policy.
#if COMPILER_RT_ARM_OPTIMIZED_FP
#  define ARM_INVALID_HANDLING
#endif

// Returns: a converted from float to int64_t

int test__fixsfdi(uint32_t a_rep, uint64_t expected, int line) {
  float a = fromRep32(a_rep);
  uint64_t x = (uint64_t)((int64_t)(volatile float){a});
  int ret = x != expected;

  if (ret) {
    printf("error at line %d: __fixsfdi(%08" PRIx32 ") = %016" PRIx64
           ", expected %016" PRIx64 "\n",
           line, a_rep, x, expected);
  }
  return ret;
}

#define test__fixsfdi(a, x) test__fixsfdi(a, x, __LINE__)

int test_main (void) {
  int status = 0;

  status |= test__fixsfdi(0x00000000, 0x0000000000000000);
  status |= test__fixsfdi(0x00000001, 0x0000000000000000);
  status |= test__fixsfdi(0x00000001, 0x0000000000000000);
  status |= test__fixsfdi(0x00500000, 0x0000000000000000);
  status |= test__fixsfdi(0x00500000, 0x0000000000000000);
  status |= test__fixsfdi(0x3e800000, 0x0000000000000000);
  status |= test__fixsfdi(0x3f000000, 0x0000000000000000);
  status |= test__fixsfdi(0x3f400000, 0x0000000000000000);
  status |= test__fixsfdi(0x3f800000, 0x0000000000000001);
  status |= test__fixsfdi(0x3fa00000, 0x0000000000000001);
  status |= test__fixsfdi(0x3fc00000, 0x0000000000000001);
  status |= test__fixsfdi(0x3fe00000, 0x0000000000000001);
  status |= test__fixsfdi(0x40000000, 0x0000000000000002);
  status |= test__fixsfdi(0x40100000, 0x0000000000000002);
  status |= test__fixsfdi(0x40200000, 0x0000000000000002);
  status |= test__fixsfdi(0x40300000, 0x0000000000000002);
  status |= test__fixsfdi(0x55023450, 0x0000082345000000);
  status |= test__fixsfdi(0x5effffff, 0x7fffff8000000000);
  status |= test__fixsfdi(0x80000000, 0x0000000000000000);
  status |= test__fixsfdi(0x80000001, 0x0000000000000000);
  status |= test__fixsfdi(0x80000001, 0x0000000000000000);
  status |= test__fixsfdi(0x80500000, 0x0000000000000000);
  status |= test__fixsfdi(0x80500000, 0x0000000000000000);
  status |= test__fixsfdi(0xbe800000, 0x0000000000000000);
  status |= test__fixsfdi(0xbf000000, 0x0000000000000000);
  status |= test__fixsfdi(0xbf400000, 0x0000000000000000);
  status |= test__fixsfdi(0xbf800000, 0xffffffffffffffff);
  status |= test__fixsfdi(0xbfa00000, 0xffffffffffffffff);
  status |= test__fixsfdi(0xbfc00000, 0xffffffffffffffff);
  status |= test__fixsfdi(0xbfe00000, 0xffffffffffffffff);
  status |= test__fixsfdi(0xc0000000, 0xfffffffffffffffe);
  status |= test__fixsfdi(0xc0100000, 0xfffffffffffffffe);
  status |= test__fixsfdi(0xc0200000, 0xfffffffffffffffe);
  status |= test__fixsfdi(0xc0300000, 0xfffffffffffffffe);
  status |= test__fixsfdi(0xdf000000, 0x8000000000000000);

#ifdef ARM_INVALID_HANDLING
  // Tests specific to the handling of float-to-integer conversions in
  // Arm hardware, mimicked by arm/fixsfdi.S:
  //
  //  - too-large positive inputs, including +infinity, return the
  //    maximum possible signed integer value
  //
  //  - too-large negative inputs, including -infinity, return the
  //    minimum possible signed integer value
  //
  //  - NaN inputs return 0
  status |= test__fixsfdi(0x5f000000, 0x7fffffffffffffff);
  status |= test__fixsfdi(0x7f800000, 0x7fffffffffffffff);
  status |= test__fixsfdi(0x7fa111d3, 0x0000000000000000);
  status |= test__fixsfdi(0x7febfdda, 0x0000000000000000);
  status |= test__fixsfdi(0xdf000001, 0x8000000000000000);
  status |= test__fixsfdi(0xff800000, 0x8000000000000000);

#endif // ARM_INVALID_HANDLING

  return status;
  return 0;
}
