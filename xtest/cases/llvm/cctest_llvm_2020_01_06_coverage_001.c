// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2020_01_06_coverage_001.c --- SingleSource/UnitTests/2020-01-06-coverage-001.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x1b2d1 */
/* @sim_err 17811 */
/* @expect_out */

#include <stdint.h>
#include <stdio.h>
#include <inttypes.h>

int32_t *a;
uint8_t b = 7;
static int32_t **c = &a;
uint8_t *p;
int32_t x;

void d() {
  **c &= 8;
  uint8_t *e = &b;
  p = e;
  x = (*e &= 1) && *a && (*e = 0);
}

int test_main (void) {
  int32_t val_3;
  int8_t val_2;
  uint8_t temp_2;
  int32_t val_1;
  int32_t temp_1;

  val_1 = 1149798655;
  val_2 = -125;
  val_3 = -67108864;
  temp_1 = val_1;
  temp_2 = val_2;

  x = val_3;
  p = &temp_2;
  a = &temp_1;
  d();

  printf("b = %" PRIu8 "\n", b);
  printf("x = %" PRIi32 "\n", x);

  return 0;
  return 0;
}
