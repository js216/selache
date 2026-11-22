// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_inf_3.c --- gcc.c-torture/execute/ieee/inf-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x69 */
/* @sim_err 17 */

extern void abort (void);

void test(double f, double i)
{
  if (f == __builtin_huge_val())
    abort ();
  if (f == -__builtin_huge_val())
    abort ();
  if (i == -__builtin_huge_val())
    abort ();
  if (i != __builtin_huge_val())
    abort ();

  if (f >= __builtin_huge_val())
    abort ();
  if (f > __builtin_huge_val())
    abort ();
  if (i > __builtin_huge_val())
    abort ();
  if (f <= -__builtin_huge_val())
    abort ();
  if (f < -__builtin_huge_val())
    abort ();
}

void testf(float f, float i)
{
  if (f == __builtin_huge_valf())
    abort ();
  if (f == -__builtin_huge_valf())
    abort ();
  if (i == -__builtin_huge_valf())
    abort ();
  if (i != __builtin_huge_valf())
    abort ();

  if (f >= __builtin_huge_valf())
    abort ();
  if (f > __builtin_huge_valf())
    abort ();
  if (i > __builtin_huge_valf())
    abort ();
  if (f <= -__builtin_huge_valf())
    abort ();
  if (f < -__builtin_huge_valf())
    abort ();
}

void testl(long double f, long double i)
{
  if (f == __builtin_huge_vall())
    abort ();
  if (f == -__builtin_huge_vall())
    abort ();
  if (i == -__builtin_huge_vall())
    abort ();
  if (i != __builtin_huge_vall())
    abort ();

  if (f >= __builtin_huge_vall())
    abort ();
  if (f > __builtin_huge_vall())
    abort ();
  if (i > __builtin_huge_vall())
    abort ();
  if (f <= -__builtin_huge_vall())
    abort ();
  if (f < -__builtin_huge_vall())
    abort ();
}

int test_main (void)
{
  test (34.0, __builtin_huge_val());
  testf (34.0f, __builtin_huge_valf());
  testl (34.0l, __builtin_huge_vall());
  return 0;
  return 0;
}

