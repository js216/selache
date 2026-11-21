// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_crc8_be_data16.c --- SingleSource/UnitTests/HashRecognize/crc8.be.data16.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x3ae5a */
/* @sim_err 19300 */
/* @expect_out */

#include "crc_macros.h"
#include <stdint.h>

#define GENPOLY 0x1D

static NOINLINE uint8_t crc_loop(uint8_t crc_initval, uint16_t data) {
  uint8_t crc = crc_initval;

  // This loop will be optimized by HashRecognize.
  CRCLOOP_BE(uint8_t, GENPOLY, crc, data);
  return crc;
}

int test_main (void)
{
  PRINT_RESULTS(crc_loop);
  return 0;
}
