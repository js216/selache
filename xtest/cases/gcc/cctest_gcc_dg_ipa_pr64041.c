// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_pr64041.c --- gcc.dg/ipa/pr64041.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

#include <stdlib.h>
#include <stdio.h>

/* { dg-do run } */
/* { dg-options "-O2" } */
/* { dg-require-effective-target int32plus } */

int printf (const char *, ...);

int a, b = 1, d;

union U1
{
  unsigned int f0;
  int f1;
};

union U2
{
  int f2;
  int f3;
} c;

int
fn1 (int p)
{
  int t = p && a || p && a && p; 
  return t ? t : a;
}

unsigned
fn2 (union U1 p1, union U2 p2)
{
  if (p1.f1 <= 0)
    {
      for (; p2.f2;)
	c.f2 = 0;
      p2.f2 = fn1 (d);
    }
  return p2.f3;
}

int g = 0;

int
foo ()
{
  if (b)
    {
      union U1 f = { 0xFFFFFFFFU }; 

      fn2 (f, c);
    }
  g = 1;
  return 0; 
}


int test_main (void)
{
  foo ();

  if (g == 0)
    abort ();

  return 0;
}
