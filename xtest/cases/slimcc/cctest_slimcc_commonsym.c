// SPDX-License-Identifier: MIT
// cctest_slimcc_commonsym.c --- test/commonsym.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c91 */
/* @sim_err 2224 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

int x;
int x = 5;
int y = 7;
int y;
int common_ext1;
static int common_local;

int test_main(void) {
  ASSERT(5, x);
  ASSERT(7, y);
  ASSERT(0, common_ext1);

  printf("OK\n");
  return 0;
}
