// SPDX-License-Identifier: GPL-3.0
// cctest_struct_then_pointer_param.c --- a pointer parameter after a typedef'd struct
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* A two-word struct named by a typedef takes two argument registers: the
   pointer after it is in the third. */

typedef struct { unsigned w[2]; } S;

unsigned f(S x, const unsigned *y) { return x.w[0] + *y; }

int test_main(void)
{
   S a = { { 1, 2 } };
   unsigned b = 4;
   return f(a, &b);
}
