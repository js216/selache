// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr36373_10.c --- gcc.dg/torture/pr36373-10.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 11 */

/* { dg-do run } */

#ifdef __SIZE_TYPE__
typedef __SIZE_TYPE__ uintptr_t;
#elif (__SIZEOF_LONG_LONG__ == __SIZEOF_POINTER__)
typedef unsigned long long uintptr_t;
#elif (__SIZEOF_LONG__ == __SIZEOF_POINTER__)
typedef unsigned long uintptr_t;
#elif (__SIZEOF_INT__ == __SIZEOF_POINTER__)
typedef unsigned int uintptr_t;
#else
#error Add target support here
#endif

void __attribute__((noinline))
foo(uintptr_t l)
{
  int *p = (int *)l;
  *p = 1;
}

extern void abort (void);
int test_main (void)
{
  int b = 0;
  uintptr_t l = (uintptr_t)&b;
  foo(l);
  if (b != 1)
    abort ();
  return 0;
  return 0;
}
