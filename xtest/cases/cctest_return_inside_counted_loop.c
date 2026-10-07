// SPDX-License-Identifier: GPL-3.0
// cctest_return_inside_counted_loop.c --- cctest case return_inside_counted_loop
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x911 */
/* @exp_ticks 0x20 */
/* @sim_err 8.01 */
/* A `DO` pushes the loop stack and only running to LCE pops it, so
   leaving the function from inside the body walks away with that entry
   still on the stack.  `detect_hardware_loops` refused calls and nested
   loops in a body for the matching reason but not a return, and a
   counted loop whose body ends in one hung the DSP -- not on the return
   itself, but afterwards, on the loop state left behind. */
static volatile int sink;

/* An unconditional return inside a counted loop body: converted before. */
static int early(void)
{
   int s = 1;
   for (int i = 0; i < 6; i++) { s += i + 1; sink = s; return s; }
   return -1;
}

/* A conditional one, already declined for its own reason; keep it honest. */
static int conditional(int k)
{
   int s = 0;
   for (int i = 0; i < 6; i++) { s += i; sink = s; if (i == k) return s + 100; }
   return -1;
}

/* No return in the body: this one must still become a hardware loop. */
static int plain(void)
{
   int s = 0;
   for (int i = 0; i < 6; i++) { s += i; sink = s; }
   return s;
}

int test_main(void)
{
   return early() * 1000 + early() * 100 + conditional(3) + plain();
}
