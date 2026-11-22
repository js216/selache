// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_crc16_le_nodata.c --- SingleSource/UnitTests/HashRecognize/crc16.le.nodata.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x63adb */
/* @sim_err 65326 */
/* @expect_out */

#include "crc_macros.h"
#include <stdint.h>

#define GENPOLY -24575

static NOINLINE uint16_t crc_loop(uint16_t crc_initval, unsigned data) {
  uint16_t crc = crc_initval;

  // This loop will be optimized by HashRecognize.
  for (size_t i = 0; i < 16; ++i) {
    uint16_t crc_lshr = crc >> 1;
    crc = (crc & 1) ? (crc_lshr ^ GENPOLY) : crc_lshr;
  }
  return crc;
}

int test_main (void)
{
  PRINT_RESULTS(crc_loop);
  return 0;
}
