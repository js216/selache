// SPDX-License-Identifier: MIT
// cctest_slimcc_union.c --- test/union.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c96 */
/* @sim_err 2224 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

int test_main(void) {
  { union { int a; char b[6]; } x; ASSERT(8, sizeof(x)); }
  { union { int a; char b[4]; } x; x.a = 515; ASSERT(3, x.b[0]); }
  { union { int a; char b[4]; } x; x.a = 515; ASSERT(2, x.b[1]); }
  { union { int a; char b[4]; } x; x.a = 515; ASSERT(0, x.b[2]); }
  { union { int a; char b[4]; } x; x.a = 515; ASSERT(0, x.b[3]); }

  { union {int a,b;} x,y; x.a=3; y.a=5; y=x; ASSERT(3, y.a); }
  { union {struct {int a,b;} c;} x,y; x.c.b=3; y.c.b=5; y=x; ASSERT(3, y.c.b); }



  printf("OK\n");
  return 0;
}
