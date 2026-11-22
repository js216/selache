// SPDX-License-Identifier: MIT
// cctest_slimcc_enum.c --- test/enum.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c97 */
/* @sim_err 4448 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

int test_main(void) {
  { enum { zero, one, two }; ASSERT(0, zero); }
  { enum { zero, one, two }; ASSERT(1, one); }
  { enum { zero, one, two }; ASSERT(2, two); }
  { enum { five=5, six, seven }; ASSERT(5, five); }
  { enum { five=5, six, seven }; ASSERT(6, six); }
  { enum { zero, five=5, three=3, four }; ASSERT(0, zero); }
  { enum { zero, five=5, three=3, four }; ASSERT(5, five); }
  { enum { zero, five=5, three=3, four }; ASSERT(3, three); }
  { enum { zero, five=5, three=3, four }; ASSERT(4, four); }
  { enum { zero, one, two } x; ASSERT(4, sizeof(x)); }
  { enum t { zero, one, two }; enum t y; ASSERT(4, sizeof(y)); }

  printf("OK\n");
  return 0;
}
