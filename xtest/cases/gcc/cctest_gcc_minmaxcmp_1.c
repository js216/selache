// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_minmaxcmp_1.c --- gcc.c-torture/execute/minmaxcmp-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x6a0c */
/* @sim_err 2172 */

#include <stdlib.h>

#define func(vol, op1, op2)	\
_Bool op1##_##op2##_##vol (int a, int b)	\
{					\
 vol int x = op_##op1(a, b);		\
 return op_##op2(x, a);			\
}

#define op_lt(a, b) ((a) < (b))
#define op_le(a, b) ((a) <= (b))
#define op_eq(a, b) ((a) == (b))
#define op_ne(a, b) ((a) != (b))
#define op_gt(a, b) ((a) > (b))
#define op_ge(a, b) ((a) >= (b))
#define op_min(a, b) ((a) < (b) ? (a) : (b))
#define op_max(a, b) ((a) > (b) ? (a) : (b))


#define funcs(a) \
 a(min,lt) \
 a(max,lt) \
 a(min,gt) \
 a(max,gt) \
 a(min,le) \
 a(max,le) \
 a(min,ge) \
 a(max,ge) \
 a(min,ne) \
 a(max,ne) \
 a(min,eq) \
 a(max,eq)

#define funcs1(a,b) \
func(,a,b) \
func(volatile,a,b)

funcs(funcs1)

#define test(op1,op2)       \
do {                            \
  if (op1##_##op2##_(x,y) != op1##_##op2##_volatile(x,y))       \
    abort();                                                  \
} while(0);

int test_main (void)
{
  for(int x = -10; x < 10; x++)
    for(int y = -10; y < 10; y++)
    {
        funcs(test)
    }
  return 0;
}
