// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2003_08_05_CastFPToUint.c --- SingleSource/UnitTests/2003-08-05-CastFPToUint.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0xdbc11 */
/* @sim_err 144019 */
/* @expect_out */

/*
 * This test checks conversions from floating point values to small
 * unsigned integer values.  Conversions to uint32_t need special handling
 * on Sparc V9, which only has FP-to-int32_t and FP-to-int64_t instructions.
 */

#include <stdlib.h>
#include <stdio.h>

static double getDC(), getDS(), getDI();

int test_main (void) {
  double DC = getDC();
  double DS = getDS();
  double DI = getDI();
  unsigned char  uc = (unsigned char ) DC;
  unsigned short us = (unsigned short) DS;
  unsigned int   ui = (unsigned int  ) DI;
  printf("DC = %lf, DS = %lf, DI = %lf\n", DC, DS, DI);
  printf("uc = %u, us = %u, ui = %u\n", uc, us, ui);
  return 0;
  return 0;
}

static double getDC() { return (double) ((1L  <<  8) - 16L ); }
static double getDS() { return (double) ((1LL << 16) - 16L ); }
static double getDI() { return (double) ((1LL << 32) - 16LL); }
