// SPDX-License-Identifier: MIT
// cctest_slimcc_vla.c --- test/vla.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c96 */
/* @sim_err 2224 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

int test_main(void) {
  { int n=5; int x[n]; ASSERT(20, sizeof(x)); }
  { int m=5, n=8; int x[m+1][n*2]; ASSERT((5+1)*(8*2)*4, sizeof(x)); }

  { char n=10; int (*x)[n][n+2]; ASSERT(480, sizeof(*x)); }
  { char n=10; int (*x)[n][n+2]; ASSERT(48, sizeof(**x)); }
  { char n=10; int (*x)[n][n+2]; ASSERT(4, sizeof(***x)); }

  { char n=3; int x[5][n]; ASSERT(60, sizeof(x)); }
  { char n=3; int x[5][n]; ASSERT(12, sizeof(*x)); }

  { char n=3; int x[n][5]; ASSERT(60, sizeof(x)); }
  { char n=3; int x[n][5]; ASSERT(20, sizeof(*x)); }


  { int n=5; ASSERT(10, sizeof(char[2][n])); }

  printf("OK\n");
  return 0;
}
