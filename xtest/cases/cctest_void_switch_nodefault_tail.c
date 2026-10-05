// SPDX-License-Identifier: GPL-3.0
// cctest_void_switch_nodefault_tail.c --- a void function ending in a switch with no default
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4B4 */
/* @exp_ticks 0x6c */
/* @sim_err 0.79 */

/* No default: a value matching no case jumps straight to the switch's end,
 * and so do the `break`s.  The function still returns. */

static volatile int s;

static void adjust(int c)
{
   switch (c) {
   case 2:
      s += 5;
      break;
   case 7:
      s -= 1;
      break;
   }
}

static void (*volatile call)(int) = adjust;

int test_main(void)
{
   int kept = 0;

   for (int c = 0; c < 10; c++) {
      call(c);
      kept += c * c;
   }

   return kept * 4 + s * 0x10;
}
