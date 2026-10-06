// SPDX-License-Identifier: GPL-3.0
// cctest_goto_dead_loop_label.c --- cctest case goto_dead_loop_label
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb */
/* @exp_ticks 0x18 */
/* @sim_err 7.29 */

/* A `goto` may jump into a block (C99 6.8.6.1), so a fold that proves code
 * unreachable still has to keep any label inside it.  Three folds did not:
 * a constant-condition `if`, an initially-false counted `for`, and a
 * `switch` on a constant.  The branch then resolved to label id 0 -- the
 * function entry -- and the function restarted itself forever, which is how
 * cctest_csmith_1d04f062 hung.
 *
 * cctest_goto_into_folded_arm covers the same three from the other side;
 * this one adds the shapes where the label sits under a nested block and
 * where two gotos share a target. */

static int nested_block_label(void)
{
   unsigned int always = 0x19E95D1CU;
   int n = 0;

   if (always) {
      n = 1;
   } else {
      {
         {
         deep:
            n += 10;
            goto out;
         }
      }
   }
   if (n == 1) {
      n = 3;
      goto deep;
   }
out:
   return n; /* 13 */
}

static int two_gotos_one_label(void)
{
   int n = 0;
   int i;

   for (i = 9; i < 2; i++) {
   shared:
      n += 1;
      if (n < 3)
         goto shared;
      goto done;
   }
   n = 0;
   goto shared;
done:
   return n; /* 3 */
}

static int switch_on_a_constant(void)
{
   int n = 0;

   if (n == 0)
      goto other;
   switch (2) {
   case 2:
      return 5;
   case 3:
   other:
      n += 12;
      return n; /* 12 */
   }
   return -1;
}

int test_main(void)
{
   return (nested_block_label() + two_gotos_one_label() +
           switch_on_a_constant()) ^ 0x17;
}
