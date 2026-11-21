// SPDX-License-Identifier: MIT
// cctest_slimcc_typedef2.c --- test/typedef2.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c90 */
/* @sim_err 2224 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"

int test_main(void) {
  typedef struct S s0;
  typedef const struct S s1;
  typedef volatile struct S s2;


  typedef struct S *p0;
  typedef const struct S *p1;
  typedef s1 *p2;
  typedef const s0 *p3;


  struct S { int i; };



  typedef struct S s3;
  typedef s0 s4;


  SASSERT(sizeof(s0) > 0);
  SASSERT(sizeof(s1) > 0);
  SASSERT(sizeof(s2) > 0);
  SASSERT(sizeof(s3) > 0);
  SASSERT(sizeof(s4) > 0);

  SASSERT(sizeof(*(p0){0}) > 0);
  SASSERT(sizeof(*(p1){0}) > 0);
  SASSERT(sizeof(*(p2){0}) > 0);
  SASSERT(sizeof(*(p3){0}) > 0);


  typedef struct FS fs0;
  struct FS { int i; char arr[]; };
  typedef struct FS fs1;

  printf("OK\n");
  return 0;
}
