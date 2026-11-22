// SPDX-License-Identifier: MIT
// cctest_slimcc_decl.c --- test/decl.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c96 */
/* @sim_err 4448 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

int test_main(void) {
  { char x; ASSERT(1, sizeof(x)); }
  { short int x; ASSERT(2, sizeof(x)); }
  { int short x; ASSERT(2, sizeof(x)); }
  { int x; ASSERT(4, sizeof(x)); }

  { long long x; ASSERT(8, sizeof(x)); }

  { _Bool x=0; ASSERT(0, x); }
  { _Bool x=1; ASSERT(1, x); }
  { _Bool x=2; ASSERT(1, x); }
  EASSERT(1, (_Bool)1);
  EASSERT(1, (_Bool)2);
  EASSERT(0, (_Bool)(char)256);

  printf("OK\n");
  return 0;
}
