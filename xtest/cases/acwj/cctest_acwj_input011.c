// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input011.c --- 64_6809_Target/tests/input011.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x6 */
/* @exp_ticks 0x6f014 */
/* @sim_err 36375 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  int i; unsigned char j; long k;

  i= 10; printf("%d\n", i);
  j= 20; printf("%d\n", j);
  k= 30; printf("%ld\n", k);

  for (i= 1;   i <= 5; i= i + 1) { printf("%d\n", i); }
  for (j= 253; j != 4; j= j + 1) { printf("%d\n", j); }
  for (k= 1;   k <= 5; k= k + 1) { printf("%ld\n", k); }
  return(i);
}
