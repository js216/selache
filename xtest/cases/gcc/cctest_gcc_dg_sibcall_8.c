// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_sibcall_8.c --- gcc.dg/sibcall-8.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2 -foptimize-sibling-calls" } */

typedef struct {
  int data[4];
} arr16_t;

int result = 0;

void func2(int i, int j, arr16_t arr)
{
  result = (arr.data[0] != 1
	    || arr.data[1] != 2
	    || arr.data[2] != 3
	    || arr.data[3] != 4);
}

void func1(int i, int j, int k, arr16_t a)
{
  func2(i, j, a);
}

int test_main (void)
{
  arr16_t arr = {{1, 2, 3, 4}};
    
  func1(0, 0, 0, arr);
  return result;
}

