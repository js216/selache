// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr91450_2.c --- gcc.c-torture/execute/pr91450-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR middle-end/91450 */

__attribute__((noipa)) void
foo (int a, int b)
{
  unsigned long long r;
  if (__builtin_mul_overflow (a, b, &r))
    __builtin_abort ();
  if (r != 0)
    __builtin_abort ();
}

__attribute__((noipa)) void
bar (int a, int b)
{
  unsigned long long r;
  if (a >= 0)
    return;
  if (__builtin_mul_overflow (a, b, &r))
    __builtin_abort ();
  if (r != 0)
    __builtin_abort ();
}

__attribute__((noipa)) void
baz (int a, int b)
{
  unsigned long long r;
  if (b >= 0)
    return;
  if (__builtin_mul_overflow (a, b, &r))
    __builtin_abort ();
  if (r != 0)
    __builtin_abort ();
}

__attribute__((noipa)) void
qux (int a, int b)
{
  unsigned long long r;
  if (a >= 0)
    return;
  if (b < 0)
    return;
  if (__builtin_mul_overflow (a, b, &r))
    __builtin_abort ();
  if (r != 0)
    __builtin_abort ();
}

__attribute__((noipa)) void
quux (int a, int b)
{
  unsigned long long r;
  if (a < 0)
    return;
  if (b >= 0)
    return;
  if (__builtin_mul_overflow (a, b, &r))
    __builtin_abort ();
  if (r != 0)
    __builtin_abort ();
}

int test_main (void)
{
  foo (-4, 0);
  foo (0, -4);
  foo (0, 0);
  bar (-4, 0);
  baz (0, -4);
  qux (-4, 0);
  quux (0, -4);
  return 0;
  return 0;
}
