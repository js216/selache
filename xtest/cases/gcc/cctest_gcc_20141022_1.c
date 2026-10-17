// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20141022_1.c --- gcc.c-torture/execute/20141022-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>
#include <stdio.h>

#define ABORT() do { printf("assert.\n");  abort (); }while(0)
int f(int a) __attribute__((noinline));
int f(int a)
{
  int fem_key_src;
  int D2930 = a & 4294967291;
  fem_key_src = a == 6 ? 0 : 15;
  fem_key_src = D2930 != 1 ? fem_key_src : 0;
  return fem_key_src;
}

int test_main (void)
{
  if (f(0) != 15)
    ABORT ();
  if (f(1) != 0)
    ABORT ();
  if (f(6) != 0)
    ABORT ();
  if (f(5) != 0)
    ABORT ();
  if (f(15) != 15)
    ABORT ();
  return 0;
  return 0;
}
