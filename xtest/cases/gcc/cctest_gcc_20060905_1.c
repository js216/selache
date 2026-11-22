// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20060905_1.c --- gcc.c-torture/execute/20060905-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2b6 */
/* @sim_err 112 */

/* PR rtl-optimization/28386 */
/* Origin: Volker Reichelt <reichelt@gcc.gnu.org> */

extern void abort(void);

volatile char s[256][3];

char g;

static void dummy(char a)
{
  g = a;
}

static int foo(void)
{
  int i, j=0;

  for (i = 0; i < 256; i++)
    if (i >= 128 && i < 256)
      {
	dummy (s[i - 128][0]);
	++j;
      }

  return j;
}

int test_main (void)
{
  if (foo () != 128)
    abort ();

  return 0;
  return 0;
}
