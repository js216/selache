// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_inf_1.c --- gcc.c-torture/execute/ieee/inf-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

extern void abort (void);

int test_main (void)
{
  float fi = __builtin_inff();
  double di = __builtin_inf();
  long double li = __builtin_infl();

  float fh = __builtin_huge_valf();
  double dh = __builtin_huge_val();
  long double lh = __builtin_huge_vall();

  if (fi + fi != fi)
    abort ();
  if (di + di != di)
    abort ();
  if (li + li != li)
    abort ();

  if (fi != fh)
    abort ();
  if (di != dh)
    abort ();
  if (li != lh)
    abort ();

  if (fi <= 0)
    abort ();
  if (di <= 0)
    abort ();
  if (li <= 0)
    abort ();

  return 0;
  return 0;
}
