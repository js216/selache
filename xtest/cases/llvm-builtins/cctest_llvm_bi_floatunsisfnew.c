// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bi_floatunsisfnew.c --- compiler-rt/test/builtins/Unit/floatunsisfnew_test.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-project ca7570a)

/* @expect 0x0 */
/* @exp_ticks 0x2e8 */
/* @sim_err 33 */

#include "int_lib.h"
#include <inttypes.h>
#include <stdio.h>

#include "fp_test.h"

// Returns: a converted from uint32_t to float

int test__floatunsisf(uint32_t a, uint32_t expected_rep, int line) {
  float x = ((float)(volatile uint32_t){a});
  int ret = compareResultF(x, expected_rep);

  if (ret) {
    printf("error at line %d: __floatunsisf(%08" PRIx32 ") = %08" PRIx32
           ", expected %08" PRIx32 "\n",
           line, a, toRep32(x), expected_rep);
  }
  return ret;
}

#define test__floatunsisf(a, x) test__floatunsisf(a, x, __LINE__)

int test_main (void) {
  int status = 0;

  status |= test__floatunsisf(0x00000000, 0x00000000);
  status |= test__floatunsisf(0x00000001, 0x3f800000);
  status |= test__floatunsisf(0x08000000, 0x4d000000);
  status |= test__floatunsisf(0x08000004, 0x4d000000);
  status |= test__floatunsisf(0x08000008, 0x4d000000);
  status |= test__floatunsisf(0x0800000c, 0x4d000001);
  status |= test__floatunsisf(0x08000010, 0x4d000001);
  status |= test__floatunsisf(0x08000014, 0x4d000001);
  status |= test__floatunsisf(0x08000018, 0x4d000002);
  status |= test__floatunsisf(0x0800001c, 0x4d000002);
  status |= test__floatunsisf(0xfffffe00, 0x4f7ffffe);
  status |= test__floatunsisf(0xfffffe7f, 0x4f7ffffe);
  status |= test__floatunsisf(0xfffffe80, 0x4f7ffffe);
  status |= test__floatunsisf(0xfffffe81, 0x4f7fffff);
  status |= test__floatunsisf(0xffffff00, 0x4f7fffff);
  status |= test__floatunsisf(0xffffff7f, 0x4f7fffff);
  status |= test__floatunsisf(0xffffff80, 0x4f800000);
  status |= test__floatunsisf(0xffffff81, 0x4f800000);
  status |= test__floatunsisf(0xffffffff, 0x4f800000);

  return status;
  return 0;
}
