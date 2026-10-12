// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20011114_4.c --- gcc.c-torture/compile/20011114-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

static inline int foo (long x)
{
  register int a = 0;
  register unsigned b;

  do
    {
      b = (x & 0x7f);
      x = (x >> 7) | ~(-1L >> 7);
      a += 1;
    }
  while ((x != 0 || (b & 0x40) != 0) && (x != -1 || (b & 0x40) == 0));
  return a;
}

static inline int bar (unsigned long x)
{
  register int a = 0;
  register unsigned b;

  do
    {
      b = (x & 0x7f);
      x >>= 7;
      a++;
    }
  while (x != 0);
  return a;
}

int
baz (unsigned long x, int y)
{
  if (y)
    return foo ((long) x);
  else
    return bar (x);
}
