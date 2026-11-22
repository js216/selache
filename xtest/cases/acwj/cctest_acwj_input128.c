// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input128.c --- 64_6809_Target/tests/input128.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0x28c57 */
/* @sim_err 26720 */
/* @expect_out */

#include <stdio.h>

struct foo {
  int val;
  struct foo *next;
};

struct foo head, mid, tail;

int test_main(void) {
  struct foo *ptr;
  tail.val= 20; tail.next= NULL;
  mid.val= 15; mid.next= &tail;
  head.val= 10; head.next= &mid;

  ptr= &head;
  printf("%d %d\n", head.val, ptr->val);
  printf("%d %d\n", mid.val, ptr->next->val);
  printf("%d %d\n", tail.val, ptr->next->next->val);
  return(0);
}
