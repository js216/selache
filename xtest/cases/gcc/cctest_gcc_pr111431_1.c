// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr111431_1.c --- gcc.c-torture/execute/pr111431-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d5 */
/* @sim_err 15 */

#include <stdlib.h>

int
foo (int a)
{
  int b = a == 0;
  return (a & b);
}

#define function(vol,cst) \
__attribute__((noipa)) \
_Bool func_##cst##_##vol(vol int a) \
{ \
  vol int b = a == cst; \
  return (a & b); \
}

#define funcdefs(cst) \
function(,cst) \
function(volatile,cst)

#define funcs(f) \
f(0) \
f(1) \
f(5)

funcs(funcdefs)

#define test(cst) \
do { \
 if(func_##cst##_(a) != func_##cst##_volatile(a))\
   abort(); \
} while(0);
int test_main (void)
{
  for(int a = -10; a <= 10; a++)
   {
     funcs(test)
   }
  return 0;
}

