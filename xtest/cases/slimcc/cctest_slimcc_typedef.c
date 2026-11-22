// SPDX-License-Identifier: MIT
// cctest_slimcc_typedef.c --- test/typedef.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c94 */
/* @sim_err 4448 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

typedef int MyInt, MyInt2[4];

int test_main(void) {
  { typedef int t; t x=1; ASSERT(1, x); }
  { typedef struct {int a;} t; t x; x.a=1; ASSERT(1, x.a); }
  { typedef struct {int a;} t; { typedef int t; } t x; x.a=2; ASSERT(2, x.a); }
  { MyInt x=3; ASSERT(3, x); }
  { MyInt2 x; ASSERT(16, sizeof(x)); }

  printf("OK\n");
  return 0;
}
