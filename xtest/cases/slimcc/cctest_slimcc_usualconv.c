// SPDX-License-Identifier: MIT
// cctest_slimcc_usualconv.c --- test/usualconv.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c95 */
/* @sim_err 2224 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

static int ret10(void) { return 10; }

int test_main(void) {
  EASSERT((long)-5, -10 + (long)5);
  EASSERT((long)-15, -10 - (long)5);
  EASSERT((long)-50, -10 * (long)5);
  EASSERT((long)-2, -10 / (long)5);

  EASSERT(1, -2 < (long)-1);
  EASSERT(1, -2 <= (long)-1);
  EASSERT(0, -2 > (long)-1);
  EASSERT(0, -2 >= (long)-1);

  EASSERT(1, (long)-2 < -1);
  EASSERT(1, (long)-2 <= -1);
  EASSERT(0, (long)-2 > -1);
  EASSERT(0, (long)-2 >= -1);

  { long x; x=-1; ASSERT((long)-1, x); }

  { char x[3]; x[0]=0; x[1]=1; x[2]=2; char *y=x+1; ASSERT(1, y[0]); }
  { char x[3]; x[0]=0; x[1]=1; x[2]=2; char *y=x+1; ASSERT(0, y[-1]); }
  { struct t {char a;} x, y; x.a=5; y=x; ASSERT(5, y.a); }

  ASSERT(10, (1 ? ret10 : (void *)0)());

  printf("OK\n");
  return 0;
}
