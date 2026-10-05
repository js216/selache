// SPDX-License-Identifier: GPL-3.0
// cctest_void_switch_break_tail.c --- a void function ending in a switch whose cases break
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x22269 */
/* @exp_ticks 0x5e */
/* @sim_err 0.90 */

/* The last block is the switch's end, reached only by `break`s: it still
 * returns.  Called through a pointer so it stays out of line, with the
 * caller's sum live across every call. */

static volatile int hits[3];

static void dispatch(int c)
{
   switch (c) {
   case 0:
      hits[0]++;
      break;
   case 1:
      hits[1]++;
      break;
   default:
      hits[2]++;
      break;
   }
}

static void (*volatile call)(int) = dispatch;

int test_main(void)
{
   int sum = 0;

   for (int i = 0; i < 6; i++) {
      call(i % 3);
      sum += i * 7;
   }

   return sum + hits[0] * 0x100 + hits[1] * 0x1000 + hits[2] * 0x10000;
}
