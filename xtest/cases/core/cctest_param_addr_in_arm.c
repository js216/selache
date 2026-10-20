// SPDX-License-Identifier: GPL-3.0
// cctest_param_addr_in_arm.c --- a parameter's address taken in an || arm
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1 */
/* @exp_ticks 0x21 */
/* @sim_err 8 */

/* p's address is taken only in the right arm of ||, which does not run;
   p is read after it.  Its stack slot has to be filled on entry, not
   where &p is lowered.  fill() leaves 7s where f's frame will be, so a
   slot left unfilled reads 7, not 124. */
volatile int c1 = 1;
unsigned short *volatile gp;

__attribute__((noinline)) static int f(unsigned short p)
{
   int t = c1 || (gp = &p, 0);
   return (p < 50) + t;
}

__attribute__((noinline)) static int fill(void)
{
   volatile int a[16];
   for (int k = 0; k < 16; k++)
      a[k] = 7;
   return a[0];
}

int test_main(void)
{
   fill();
   return f(124);
}
