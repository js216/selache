// SPDX-License-Identifier: GPL-3.0
// cctest_goto_into_folded_arm.c --- cctest case goto_into_folded_arm
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2a */
/* @exp_ticks 0x2b */
/* @sim_err 6.92 */

/* Every label below sits in code a fold can prove unreachable -- the untaken
 * arm of a constant `if`, a loop whose condition is false at entry, and a
 * `switch` on a constant -- and every one of them is still the target of a
 * live `goto`.  C99 6.8.6.1 allows that, so the fold must keep the code. */

#include <stdint.h>

static int const_if_arm(void)
{
   unsigned int always = 0x19E95D1CU;
   int n = 0;

   if (always) {
      n = 1;
   } else {
      n = 2;
   arm:
      n += 10;
      goto done;
   }
   if (n == 1) {
      n = 3;
      goto arm;
   }
done:
   return n; /* 13 */
}

static int dead_loop_body(void)
{
   int n = 0;
   int i;

   for (i = 5; i < 3; i++) {
   body:
      n += 10;
      goto done;
   }
   n = 3;
   goto body;
done:
   return n; /* 13 */
}

static int const_switch_case(void)
{
   int n = 0;

   if (n == 0)
      goto other;
   switch (1) {
   case 1:
      return 5;
   case 2:
   other:
      n += 10;
      return n; /* 10 */
   }
   return -1;
}

static int live_label_in_counted_loop(void)
{
   int n = 0;
   int i;

   for (i = 0; i < 4; i++) {
   again:
      n += 1;
      if (n > 100)
         return -1;
   }
   if (n == 4) {
      n = 5;
      goto again;
   }
   return n; /* 6 */
}

int test_main(void)
{
   return const_if_arm() + dead_loop_body() + const_switch_case() +
          live_label_in_counted_loop();
}
