// SPDX-License-Identifier: MIT
// cctest_slimcc_extern.c --- test/extern.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c93 */
/* @sim_err 2224 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

extern int ext1;
extern int *ext2;

inline int inline_fn(void) {
  return 3;
}

int test_main(void) {
  ASSERT(5, ext1);
  ASSERT(5, *ext2);

  extern int ext3;
  ASSERT(7, ext3);

  int ext_fn1(int x);
  ASSERT(5, ext_fn1(5));

  extern int ext_fn2(int x);
  ASSERT(8, ext_fn2(8));

  printf("OK\n");
  return 0;
}
