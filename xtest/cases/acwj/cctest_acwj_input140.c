// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input140.c --- 64_6809_Target/tests/input140.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x21f95 */
/* @sim_err 22266 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
  int  i;
  int  ary[5];
  char z;

  // Write below the array
  z= 'H';

  // Fill the array
  for (i=0; i < 5; i++)
    ary[i]= i * i;

  // Write above the array
  i=14;

  // Print out the array
  for (i=0; i < 5; i++)
    printf("%d\n", ary[i]);

  // See if either side is OK
  printf("%d %c\n", i, z);
  return(0);
}
