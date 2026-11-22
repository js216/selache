// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input116.c --- 64_6809_Target/tests/input116.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x16a5b */
/* @sim_err 14843 */
/* @expect_out */

#include <stdio.h>

static int counter=0;
static int fred(void) { return(counter++); }

int test_main(void) {
  int i;
  for (i=0; i < 5; i++)
    printf("%d\n", fred());
  return(0);
}
