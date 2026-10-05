// SPDX-License-Identifier: GPL-3.0
// cctest_list_reverse.c --- cctest case list_reverse
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x03 */
/* @exp_ticks 0xf */
/* @sim_err 4.59 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

struct node {
   int val;
   struct node *next;
};

int test_main(void)
{
   struct node {
      int val;
      struct node *next;
   };
   struct node c     = {3, 0};
   struct node b     = {2, &c};
   struct node a     = {1, &b};
   struct node *prev = 0, *curr = &a, *next;
   while (curr) {
      next       = curr->next;
      curr->next = prev;
      prev       = curr;
      curr       = next;
   }
   /* Now prev points to reversed list: 3->2->1->null */
   return prev->val; /* 3 */
}
