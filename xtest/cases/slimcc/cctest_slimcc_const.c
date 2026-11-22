// SPDX-License-Identifier: MIT
// cctest_slimcc_const.c --- test/const.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c94 */
/* @sim_err 4448 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

int test_main(void) {
  { int const x; }
  { const int x; }
  { const int const const x; }
  { const int x = 5; ASSERT(5, x); }
  { const int x = 6; ASSERT(6, *(int const * const)&x); }

  printf("OK\n");
  return 0;
}
