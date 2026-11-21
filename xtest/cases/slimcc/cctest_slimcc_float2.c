// SPDX-License-Identifier: MIT
// cctest_slimcc_float2.c --- test/float2.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c93 */
/* @sim_err 2224 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"


int test_main(void) {


  ASSERT(0, 0.0/0.0 == 0.0/0.0);
  ASSERT(1, 0.0/0.0 != 0.0/0.0);

  ASSERT(0, 0.0/0.0 < 0);
  ASSERT(0, 0.0/0.0 <= 0);
  ASSERT(0, 0.0/0.0 > 0);
  ASSERT(0, 0.0/0.0 >= 0);

  ASSERT(0, 0.0f/0.0f == 0.0f/0.0f);
  ASSERT(1, 0.0f/0.0f != 0.0f/0.0f);

  ASSERT(0, 0.0f/0.0f < 0);
  ASSERT(0, 0.0f/0.0f <= 0);
  ASSERT(0, 0.0f/0.0f > 0);
  ASSERT(0, 0.0f/0.0f >= 0);

  ASSERT(0, 0.0L/0.0L == 0.0L/0.0L);
  ASSERT(1, 0.0L/0.0L != 0.0L/0.0L);

  ASSERT(0, 0.0L/0.0L < 0);
  ASSERT(0, 0.0L/0.0L <= 0);
  ASSERT(0, 0.0L/0.0L > 0);
  ASSERT(0, 0.0L/0.0L >= 0);

  { float f = 0.0f; ASSERT(1, (_Bool)(f/f)); }
  { double d = -0.0; ASSERT(1, (d/d)?1:0); }
  { long double ld = 0.0L; int i = 0; if(ld/ld) i = 1; ASSERT(1, i); }

  {
    float pos_z; pos_z = +0.0f;
    float neg_z; neg_z = -0.0f;
    ASSERT(1, pos_z == neg_z && memcmp(&pos_z, &neg_z, sizeof(float)));
    pos_z = -pos_z;
    ASSERT(1, pos_z == neg_z && !memcmp(&pos_z, &neg_z, sizeof(float)));
  }
  {
    double pos_z; pos_z = +0.0;
    double neg_z; neg_z = -0.0;
    ASSERT(1, pos_z == neg_z && memcmp(&pos_z, &neg_z, sizeof(double)));
    neg_z = -neg_z;
    ASSERT(1, pos_z == neg_z && !memcmp(&pos_z, &neg_z, sizeof(double)));
  }
  {
    long double pos_z; pos_z = +0.0L;
    long double neg_z; neg_z = -0.0L;
    ASSERT(1, pos_z == neg_z && memcmp(&pos_z, &neg_z, 10));
  }
  {
    volatile double z = 0.0;
    volatile double n = z / z;
    ASSERT(0, n == n);
    ASSERT(1, n != n);
    ASSERT(0, n < n);
    ASSERT(0, n > n);
    ASSERT(0, n <= n);
    ASSERT(0, n >= n);
    ASSERT(1, !(n == n));
    ASSERT(0, !(n != n));
    ASSERT(1, !(n < n));
    ASSERT(1, !(n > n));
    ASSERT(1, !(n <= n));
    ASSERT(1, !(n >= n));
  }
  {




  }

  printf("OK\n");
  return 0;
}
