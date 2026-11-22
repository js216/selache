// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input143.c --- 64_6809_Target/tests/input143.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0xe28d8 */
/* @sim_err 148474 */
/* @expect_out */

#include <stdio.h>

char foo;
char *a, *b, *c;

int test_main(void) {

  a= b= c= NULL;
  if (a==NULL || b==NULL || c==NULL)
    printf("One of the three is NULL\n");
  a= &foo;
  if (a==NULL || b==NULL || c==NULL)
    printf("One of the three is NULL\n");
  b= &foo;
  if (a==NULL || b==NULL || c==NULL)
    printf("One of the three is NULL\n");
  c= &foo;
  if (a==NULL || b==NULL || c==NULL)
    printf("One of the three is NULL\n");
  else
    printf("All  three  are non-NULL\n");

  return(0);
}
