// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input058.c --- 64_6809_Target/tests/input058.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x2f918 */
/* @sim_err 15588 */
/* @expect_out */

#include <stdio.h>

struct fred {
  int x;
  char y;
  long z;
};

struct fred var2;
struct fred *varptr;

int test_main(void) {
  long result;

  var2.x= 12;   printf("%d\n", var2.x);
  var2.y= 'c';  printf("%d\n", var2.y);
  var2.z= 4005; printf("%ld\n", var2.z);

  result= var2.x + var2.y + var2.z;
  printf("%ld\n", result);

  varptr= &var2;
  result= varptr->x + varptr->y + varptr->z;
  printf("%ld\n", result);
  return(0);
}
