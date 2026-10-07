// SPDX-License-Identifier: GPL-3.0
// cctest_loop_entered_from_outside.c --- cctest case loop_entered_from_outside
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4b */
/* @exp_ticks 0x30 */
/* @sim_err 5.88 */
/* A hardware loop is armed by its `DO`, which loads LCNTR and pushes the
   loop stack.  Reaching a label inside the body any other way leaves
   that machinery unset, so the body runs once and falls out.  C99
   6.8.6.1 lets a `goto` jump into a block, and 6.8.1 lets a `case` label
   sit inside a loop, so both can name a label in a loop body from
   outside it -- and the counted `for` loops here are exactly the ones
   that get converted. */
static volatile int si = 2;
static volatile int one = 1;

/* goto into a counted for body */
static int goto_into_for(void)
{
   int s = 0, i = 0;
   if (si) goto mid;
   for (i = 0; i < 3; i++) { s += 10;
   mid:                     s += 1; }
   return s;
}

/* goto into a while body */
static int goto_into_while(void)
{
   int s = 0, i = 0;
   if (one) goto mid;
   while (i < 3) { s += 10;
   mid:            s += 1; i++; }
   return s;
}

/* a switch dispatch entering a for body, counter initialised first */
static int switch_into_for(void)
{
   int s = 0, i = 0;
   switch (one) {
   case 0: for (i = 0; i < 3; i++) { s += 10;
   case 1:                          s += 1; }
   }
   return s;
}

/* an ordinary counted loop beside them must still become a hardware loop */
static int plain_counted(void)
{
   int s = 0;
   for (int i = 0; i < 4; i++) s += i;
   return s;
}

int test_main(void)
{
   return goto_into_for() + goto_into_while() + switch_into_for()
        + plain_counted();
}
