// SPDX-License-Identifier: MIT
// cctest_chibicc_usualconv.c --- test/usualconv.c
// Copyright (c) 2019 Rui Ueyama (cases/chibicc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (chibicc 90d1f7f)

/* @expect 0x0 */
/* @exp_ticks 0x2c0992 */
/* @sim_err 461766 */
/* @expect_out */
/* @sources chibicc_common.c */

#include "test.h"

static int ret10(void) { return 10; }

int test_main(void) {
  ASSERT((long)-5, -10 + (long)5);
  ASSERT((long)-15, -10 - (long)5);
  ASSERT((long)-50, -10 * (long)5);
  ASSERT((long)-2, -10 / (long)5);

  ASSERT(1, -2 < (long)-1);
  ASSERT(1, -2 <= (long)-1);
  ASSERT(0, -2 > (long)-1);
  ASSERT(0, -2 >= (long)-1);

  ASSERT(1, (long)-2 < -1);
  ASSERT(1, (long)-2 <= -1);
  ASSERT(0, (long)-2 > -1);
  ASSERT(0, (long)-2 >= -1);

  { long x; x=-1; ASSERT((long)-1, x); }

  { char x[3]; x[0]=0; x[1]=1; x[2]=2; char *y=x+1; ASSERT(1, y[0]); }
  { char x[3]; x[0]=0; x[1]=1; x[2]=2; char *y=x+1; ASSERT(0, y[-1]); }
  { struct t {char a;} x, y; x.a=5; y=x; ASSERT(5, y.a); }

  ASSERT(10, (1 ? ret10 : (void *)0)());

  printf("OK\n");
  return 0;
}
