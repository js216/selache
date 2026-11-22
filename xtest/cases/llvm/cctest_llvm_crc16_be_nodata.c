// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_crc16_be_nodata.c --- SingleSource/UnitTests/HashRecognize/crc16.be.nodata.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x5ce1a */
/* @sim_err 60871 */
/* @expect_out */

#include "crc_macros.h"
#include <stdint.h>

#define GENPOLY 4129

static NOINLINE uint16_t crc_loop(uint16_t crc_initval, unsigned data) {
  uint16_t crc = crc_initval;

  // This loop will be optimized by HashRecognize.
  for (size_t i = 0; i < 16; ++i) {
    uint16_t crc_shl = crc << 1;
    crc = (crc & 0x8000) ? (crc_shl ^ GENPOLY) : crc_shl;
  }
  return crc;
}

int test_main (void)
{
  PRINT_RESULTS(crc_loop);
  return 0;
}
