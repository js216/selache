// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_inf_4.c --- gcc.c-torture/execute/ieee/inf-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

__attribute__((noipa)) int
foo (double a, double b)
{
  double c = a - b;
  if (!__builtin_isfinite (c))
    {
      if (__builtin_isnan (c))
	{
	  if (!__builtin_isnan (a) && !__builtin_isnan (b))
	    return 1;
	}
      else if (__builtin_isfinite (a) && __builtin_isfinite (b))
	return 2;
    }
  else if (c == 0 && a != b)
    return 3;
  return 4;
}

int test_main (void)
{
  double a = __builtin_inf ();
  if (foo (a, a) != 1)
    __builtin_abort ();
  return 0;
}
