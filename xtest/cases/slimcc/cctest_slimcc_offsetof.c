// SPDX-License-Identifier: MIT
// cctest_slimcc_offsetof.c --- test/offsetof.c
// Copyright (c) 2019 Rui Ueyama, 2023-2026 Hsiang-Ying Fu (cases/slimcc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (slimcc 2388c39)

/* @expect 0x0 */
/* @exp_ticks 0x6c90 */
/* @sim_err 4447 */
/* @expect_out */
/* @sources slimcc_common.c */

#include "test.h"
#include <stddef.h>

typedef struct {
  int a;
  char b;
  int c;
  double d;
} T;

int test_main(void) {
  EASSERT(0, offsetof(T, a));
  EASSERT(4, offsetof(T, b));
  EASSERT(8, offsetof(T, c));

  printf("OK\n");
  return 0;
}
