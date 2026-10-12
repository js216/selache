// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr109040.c --- gcc.c-torture/execute/pr109040.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR target/109040 */

typedef unsigned short __attribute__((__vector_size__ (32))) V;

unsigned short a, b, c, d;

void
foo (V m, unsigned short *ret)
{
  V v = 6 > ((V) { 2124, 8 } & m);
  unsigned short uc = v[0] + a + b + c + d;
  *ret = uc;
}

int test_main (void)
{
  unsigned short x;
  foo ((V) { 0, 15 }, &x);
  if (x != (unsigned short) ~0)
    __builtin_abort ();
  return 0;
  return 0;
}
