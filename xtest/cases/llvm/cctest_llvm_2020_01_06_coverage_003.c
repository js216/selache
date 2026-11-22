// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2020_01_06_coverage_003.c --- SingleSource/UnitTests/2020-01-06-coverage-003.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x1d714 */
/* @sim_err 19296 */
/* @expect_out */

#include <stdint.h>
#include <stdio.h>
#include <inttypes.h>

int8_t a;
int32_t x;

void b() { x = (uint64_t)4073709551607 > a || a != 0; }

int test_main (void) {
  int32_t val_2;
  int8_t val_1;

  val_1 = -7;
  val_2 = 1695154176;

  x = val_2;
  a = val_1;
  b();

  printf("a = %" PRIi8 "\n", a);
  printf("x = %" PRIi32 "\n", x);

  return 0;
  return 0;
}
