// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_crc32_le.c --- SingleSource/UnitTests/HashRecognize/crc32.le.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x6cbd8 */
/* @sim_err 35632 */
/* @expect_out */

#include "crc_macros.h"
#include <stdint.h>

#define GENPOLY 33800

static NOINLINE uint32_t crc_loop(uint32_t crc_initval, uint32_t data) {
  uint32_t crc = crc_initval;

  // This loop will be optimized by HashRecognize.
  CRCLOOP_LE(uint32_t, GENPOLY, crc, data);
  return crc;
}

int test_main (void)
{
  PRINT_RESULTS(crc_loop);
  return 0;
}
