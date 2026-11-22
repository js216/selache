// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bi_truncdfsf2new.c --- compiler-rt/test/builtins/Unit/truncdfsf2new_test.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @expect 0x0 */
/* @exp_ticks 0x83e */
/* @sim_err 338 */

/* The vectors with a subnormal operand or result are left out: the part
   reads and writes a subnormal as zero (README, implementation-defined,
   5.2.4.2.2), and converts a double below FLT_MIN to zero before it
   would round up to FLT_MIN. */

#include "int_lib.h"
#include <inttypes.h>
#include <stdio.h>

#include "fp_test.h"
#include "fp_test_double.h"

// By default this test uses compareResultF to check the returned floats, which
// accepts any returned NaN if the expected result is the canonical NaN value
// 0x7fc00000. For the Arm optimized FP implementation, which commits to a more
// detailed handling of NaNs, we tighten up the check and include some extra
// test cases specific to that NaN policy.
#if COMPILER_RT_ARM_OPTIMIZED_FP
#  define EXPECT_EXACT_RESULTS
#  define ARM_NAN_HANDLING
#endif

// Returns: a converted from double to float

int test__truncdfsf2(uint64_t a_rep, uint32_t expected_rep, int line) {
  double a = fromRep64(a_rep);
  float x = ((float)(volatile double){a});
#ifdef EXPECT_EXACT_RESULTS
  int ret = toRep32(x) != expected_rep;
#else
  int ret = compareResultF(x, expected_rep);
#endif

  if (ret) {
    printf("error at line %d: __truncdfsf2(%016" PRIx64 ") = %08" PRIx32
           ", expected %08" PRIx32 "\n",
           line, a_rep, toRep32(x), expected_rep);
  }
  return ret;
}

#define test__truncdfsf2(a, x) test__truncdfsf2(a, x, __LINE__)

int test_main (void) {
  int status = 0;

  status |= test__truncdfsf2(0x3810000000000000, 0x00800000);
  status |= test__truncdfsf2(0x3810000008000000, 0x00800000);
  status |= test__truncdfsf2(0x3810000010000000, 0x00800000);
  status |= test__truncdfsf2(0x3810000018000000, 0x00800001);
  status |= test__truncdfsf2(0x3810000020000000, 0x00800001);
  status |= test__truncdfsf2(0x3810000028000000, 0x00800001);
  status |= test__truncdfsf2(0x3810000030000000, 0x00800002);
  status |= test__truncdfsf2(0x3810000038000000, 0x00800002);
  status |= test__truncdfsf2(0x3ff0000000000000, 0x3f800000);
  status |= test__truncdfsf2(0x3ff0000008000000, 0x3f800000);
  status |= test__truncdfsf2(0x3ff0000010000000, 0x3f800000);
  status |= test__truncdfsf2(0x3ff0000018000000, 0x3f800001);
  status |= test__truncdfsf2(0x3ff0000028000000, 0x3f800001);
  status |= test__truncdfsf2(0x3ff0000030000000, 0x3f800002);
  status |= test__truncdfsf2(0x3ff0000038000000, 0x3f800002);
  status |= test__truncdfsf2(0x4000000000000000, 0x40000000);
  status |= test__truncdfsf2(0x47efffffe8000000, 0x7f7fffff);
  status |= test__truncdfsf2(0x47effffff0000000, 0x7f800000);
  status |= test__truncdfsf2(0x47effffff8000000, 0x7f800000);
  status |= test__truncdfsf2(0x7fc0000000000000, 0x7f800000);
  status |= test__truncdfsf2(0x7ff0000000000000, 0x7f800000);
  status |= test__truncdfsf2(0xbff0000008000000, 0xbf800000);
  status |= test__truncdfsf2(0xbff0000010000000, 0xbf800000);
  status |= test__truncdfsf2(0xbff0000018000000, 0xbf800001);
  status |= test__truncdfsf2(0xbff0000028000000, 0xbf800001);
  status |= test__truncdfsf2(0xbff0000030000000, 0xbf800002);
  status |= test__truncdfsf2(0xbff0000038000000, 0xbf800002);
  status |= test__truncdfsf2(0xc024000000000000, 0xc1200000);
  status |= test__truncdfsf2(0xc7efffffe8000000, 0xff7fffff);
  status |= test__truncdfsf2(0xc7effffff0000000, 0xff800000);
  status |= test__truncdfsf2(0xc7effffff8000000, 0xff800000);
  status |= test__truncdfsf2(0xffc0000000000000, 0xff800000);
  status |= test__truncdfsf2(0xfff0000000000000, 0xff800000);
  status |= test__truncdfsf2(0x0000000000000000, 0x00000000);
  status |= test__truncdfsf2(0x8000000000000000, 0x80000000);
  status |= test__truncdfsf2(0xc7e0000010000000, 0xff000000);

  // Test that the result of an operation is a NaN at all when it should be.
  //
  // In most configurations these tests' results are checked compared using
  // compareResultF, so we set all the answers to the canonical NaN 0x7fc00000,
  // which causes compareResultF to accept any NaN encoding. We also use the
  // same value as the input NaN in tests that have one, so that even in
  // EXPECT_EXACT_RESULTS mode these tests should pass, because 0x7fc00000 is
  // still the exact expected NaN.
  status |= test__truncdfsf2(0x7ff8000000000000, 0x7fc00000);

#ifdef ARM_NAN_HANDLING
  // Tests specific to the NaN handling of Arm hardware, mimicked by
  // arm/truncdfsf2.S:
  //
  //  - a quiet NaN is distinguished by the top mantissa bit being 1
  //
  //  - converting a quiet NaN from double to float is done by keeping
  //    the topmost 23 bits of the mantissa and discarding the lower
  //    ones
  //
  //  - if the input is a signalling NaN, its top mantissa bit is set
  //    to turn it quiet, and then that quiet NaN is converted to
  //    float as above
  status |= test__truncdfsf2(0x7ff0000000000001, 0x7fc00000);
  status |= test__truncdfsf2(0x7ff753b1887bcf03, 0x7ffa9d8c);
  status |= test__truncdfsf2(0x7ff911d3c0abfdda, 0x7fc88e9e);
  status |= test__truncdfsf2(0xfff0000000000001, 0xffc00000);
  status |= test__truncdfsf2(0xfff753b1887bcf03, 0xfffa9d8c);
  status |= test__truncdfsf2(0xfff911d3c0abfdda, 0xffc88e9e);

#endif // ARM_NAN_HANDLING

  return status;
  return 0;
}
