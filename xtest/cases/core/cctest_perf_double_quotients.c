// SPDX-License-Identifier: GPL-3.0
// cctest_perf_double_quotients.c --- double divides in a loop, timed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x8363 */
/* @sim_err 5382 */

/* libsel's double divide refines a float reciprocal with a product into R0
   just before a RECIPS and a difference into R0 just before a conditional
   PASS.  A one-operand compute names Rx in its unused Ry field; named R0
   there it waited a cycle for the result it never reads, twice a divide. */

static volatile double num[16] = { 1.0, -3.5, 7.25, 1e100, -2e-100, 0.1, 333.0, -1.0,
                                   65504.0, 3.0, -0.5, 1e-300, 2.0, 9.0, 12345.0, -6.0 };
static volatile double den[16] = { 3.0, 7.0, -0.25, 1e-100, 3.0, 0.3, -11.0, 7.0,
                                   2.0, 1e200, 0.125, 3.0, -9.0, 0.75, 5.0, 1.5 };

int test_main(void)
{
   double q[16];
   unsigned bad = 0;
   for (int r = 0; r < 16; r++)
      for (int i = 0; i < 16; i++)
         q[i] = num[i] / den[i];
   for (int i = 0; i < 16; i++)
      if (q[i] != num[i] / den[i])
         bad |= 1u << i;
   return (int)bad;
}
