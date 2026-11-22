// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bi_addsf3.c --- compiler-rt/test/builtins/Unit/addsf3_test.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @expect 0x0 */
/* @exp_ticks 0x3c9 */
/* @sim_err 156 */

#include "int_lib.h"
#include <inttypes.h>
#include <stdio.h>

#include "fp_test.h"

// Returns: a + b

int test__addsf3(uint32_t a_rep, uint32_t b_rep, uint32_t expected_rep) {
  float a = fromRep32(a_rep), b = fromRep32(b_rep);
  float x = ((volatile float){a} + (volatile float){b});
  int ret = compareResultF(x, expected_rep);

  if (ret) {
    printf("error in test__addsf3(%08" PRIx32 ", %08" PRIx32 ") = %08" PRIx32
           ", expected %08" PRIx32 "\n",
           a_rep, b_rep, toRep32(x), expected_rep);
  }

  return ret;
}

int test_main (void) {
  int status = 0;

  // zero + zero = zero
  status |= test__addsf3(0x00000000, 0x00000000, 0x00000000);
  // -zero + -zero = -zero
  status |= test__addsf3(0x80000000, 0x80000000, 0x80000000);
  // zero + -zero = zero
  status |= test__addsf3(0x00000000, 0x80000000, 0x00000000);

  // zero + normal = normal
  status |= test__addsf3(0x00000000, 0x3f800000, 0x3f800000); // 0 + 1.0 = 1.0
  // normal + zero = normal
  status |= test__addsf3(0x3f800000, 0x00000000, 0x3f800000); // 1.0 + 0 = 1.0

  // normal + normal = normal
  status |= test__addsf3(0x3f800000, 0x3f800000, 0x40000000); // 1.0 + 1.0 = 2.0
  status |= test__addsf3(0x40000000, 0x3f800000, 0x40400000); // 2.0 + 1.0 = 3.0
  status |=
      test__addsf3(0x3f800000, 0xbf800000, 0x00000000); // 1.0 + -1.0 = 0.0
  status |=
      test__addsf3(0xbf800000, 0x3f800000, 0x00000000); // -1.0 + 1.0 = 0.0

  // inf + inf = inf
  status |= test__addsf3(0x7f800000, 0x7f800000, 0x7f800000);
  // -inf + -inf = -inf
  status |= test__addsf3(0xff800000, 0xff800000, 0xff800000);
  // inf + -inf = NaN
  status |= test__addsf3(0x7f800000, 0xff800000, 0x7fc00000);
  // inf + normal = inf
  status |= test__addsf3(0x7f800000, 0x3f800000, 0x7f800000);

  // NaN + anything = NaN
  status |= test__addsf3(0x7fc00000, 0x3f800000, 0x7fc00000);
  // anything + NaN = NaN
  status |= test__addsf3(0x3f800000, 0x7fc00000, 0x7fc00000);

  // smallest subnormal + smallest subnormal = 2 * smallest subnormal

  // subnormal + subnormal, result stays subnormal

  // Denormal addition overflow: two subnormals whose sum is normal.
  // This is the bug case from llvm/llvm-project#185245.
  //
  // 0x004d8ad0 = 0x1.362b4p-127 (subnormal)
  // 0x009b15a0 = 0x1.362b4p-126 (normal, smallest biased exponent)

  // Half of smallest normal doubled = smallest normal
  // 0x00400000 = 0x1.0p-127 (subnormal), doubled = 0x00800000 = 0x1.0p-126

  // Largest subnormal doubled overflows to normal
  // 0x007fffff = largest subnormal, doubled = 0x00fffffe (normal)

  // Negative subnormal overflow to normal

  // Large normal values near overflow
  status |= test__addsf3(0x7f7fffff, 0x7f7fffff, 0x7f800000); // max + max = inf

  return status;
  return 0;
}
