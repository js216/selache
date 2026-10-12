// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr94524_2.c --- gcc.c-torture/execute/pr94524-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR tree-optimization/94524 */

typedef signed char __attribute__ ((__vector_size__ (16))) V;

static __attribute__ ((__noinline__, __noclone__)) V
foo (V c)
{
  c %= (signed char) -128;
  return (V) c;
}

int test_main (void)
{
  V x = foo ((V) { -128 });
  if (x[0] != 0)
    __builtin_abort ();
  x = foo ((V) { -127 });
  if (x[0] != -127)
    __builtin_abort ();
  x = foo ((V) { 127 });
  if (x[0] != 127)
    __builtin_abort ();
  return 0;
  return 0;
}
