// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr92140.c --- gcc.c-torture/execute/pr92140.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x7b */
/* @sim_err 10 */

#include <stdlib.h>

/* PR target/92140 */

char c;
int v;

__attribute__((noipa)) void f1 (void) { v += c != 0; }
__attribute__((noipa)) void f2 (void) { v -= c != 0; }
__attribute__((noipa)) void f3 (void) { v += c == 0; }
__attribute__((noipa)) void f4 (void) { v -= c == 0; }
__attribute__((noipa)) void f5 (void) { v += (c != 0) - 26; }
__attribute__((noipa)) void f6 (void) { v -= (c != 0) - 26; }
__attribute__((noipa)) void f7 (void) { v += (c == 0) - 26; }
__attribute__((noipa)) void f8 (void) { v -= (c == 0) - 26; }
__attribute__((noipa)) void f9 (void) { v += (c != 0) + 42; }
__attribute__((noipa)) void f10 (void) { v -= (c != 0) + 42; }
__attribute__((noipa)) void f11 (void) { v += (c == 0) + 42; }
__attribute__((noipa)) void f12 (void) { v -= (c == 0) + 42; }
__attribute__((noipa)) void f13 (int z) { v += (c == 0) + z; }
__attribute__((noipa)) void f14 (int z) { v -= (c == 0) + z; }
__attribute__((noipa)) unsigned int f15 (unsigned int n) { return n ? 2 : 1; }

int test_main (void)
{
  int i;
  for (i = 0; i < 2; i++)
    {
      v = 15;
      if (i == 1)
	c = 37;
      f1 ();
      if (v != 15 + i)
	abort ();
      f2 ();
      if (v != 15)
	abort ();
      f3 ();
      if (v != 16 - i)
	abort ();
      f4 ();
      if (v != 15)
	abort ();
      f5 ();
      if (v != 15 + i - 26)
	abort ();
      f6 ();
      if (v != 15)
	abort ();
      f7 ();
      if (v != 16 - i - 26)
	abort ();
      f8 ();
      if (v != 15)
	abort ();
      f9 ();
      if (v != 15 + i + 42)
	abort ();
      f10 ();
      if (v != 15)
	abort ();
      f11 ();
      if (v != 16 - i + 42)
	abort ();
      f12 ();
      if (v != 15)
	abort ();
      f13 (173);
      if (v != 16 - i + 173)
	abort ();
      f14 (173);
      if (v != 15)
	abort ();
      f13 (-35);
      if (v != 16 - i - 35)
	abort ();
      f14 (-35);
      if (v != 15)
	abort ();
    }
  if (f15 (0) != 1 || f15 (1) != 2 || f15 (371) != 2)
    abort ();
  return 0;
  return 0;
}
