// SPDX-License-Identifier: GPL-3.0
// cctest_loop_counter_address_taken_before.c --- a counter read through a pointer
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 8 */

/* j's address escapes before the loop, and peek reads j through it after
   the loop, so a hardware loop must still leave 4 in j (C99 6.8.5.3). */
int *g;

int __attribute__((noinline)) peek(void)
{
   return *g;
}

static int f(void)
{
   int j, s = 0;
   g = &j;
   for (j = 0; j < 4; ++j)
      s += 3;
   return peek() + s;
}

int test_main(void)
{
   return f() != 4 + 12;
}
