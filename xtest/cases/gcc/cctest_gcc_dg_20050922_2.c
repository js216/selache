// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_20050922_2.c --- gcc.dg/20050922-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 8 */

/* 20050922-1.c does not trigger the expand_shift rotate bug on sh4-elf, but  
   this does.  */

/* { dg-do run } */
/* { dg-options "-O1 -std=c99" } */

extern void abort (void);
extern void exit (int);

typedef unsigned int uint32_t;

#define rotl(x,n)   (((x) << ((int)(n))) | ((x) >> (32 - (int)(n))))

uint32_t
f (uint32_t a, uint32_t b)
{

  b = rotl (a, b & 31);
  return b;
}

int test_main (void)
{
  if (f(2,31) != 1)
    abort ();
  exit (0);
}
