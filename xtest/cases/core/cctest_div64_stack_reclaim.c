// SPDX-License-Identifier: GPL-3.0
// cctest_div64_stack_reclaim.c --- cctest case div64_stack_reclaim
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x21f160c8 */
/* @exp_ticks 0x2ae8b4 */
/* @sim_err 1849226 */
/* ___div64 and ___mod64 take four words, so the high half of the second
 * argument goes on the stack.  A stack argument is the caller's to
 * reclaim -- RFRAME restores I7 to what CJUMP captured, which is after
 * the push -- and the emitter for these two never did it.
 *
 * Every 64-bit divide or modulo by a divisor that is not a constant
 * therefore cost one word of stack, permanently, for as long as the
 * calling function was running.  There is no wrong answer to see: it
 * runs until the stack reaches something it should not, which on this
 * part is just under 25000 of them in one activation.
 *
 * 26000 iterations take about 150 ms on the board.  Fewer would not
 * discriminate; the count is the point of the case. */

static volatile long long gv[4] = {123456789012345LL, -98765432109LL,
                                   7777777LL, 31LL};

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   for (i = 0; i < 26000; i++) {
      long long a = gv[i & 3] + i;
      long long b = gv[(i + 1) & 3] | 1;

      acc = acc * 31u + (unsigned)((a / b) & 0xFFFFu);
      acc = acc * 31u + (unsigned)((a % b) & 0xFFu);
   }
   return (int)(acc & 0x3FFFFFFFu);
}
