// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_crc16_le_data32.c --- SingleSource/UnitTests/HashRecognize/crc16.le.data32.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x63ad7 */
/* @sim_err 32663 */
/* @expect_out */

#include "crc_macros.h"
#include <stdint.h>

#define GENPOLY -24575

static NOINLINE uint16_t crc_loop(uint16_t crc_initval, uint32_t data) {
  uint16_t crc = crc_initval;

  // This loop will be optimized by HashRecognize.
  CRCLOOP_LE(uint16_t, GENPOLY, crc, data);
  return crc;
}

int test_main (void)
{
  PRINT_RESULTS(crc_loop);
  return 0;
}
