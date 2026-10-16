// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr84339.c --- gcc.c-torture/execute/pr84339.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x102 */
/* @sim_err 27 */

#include <stdlib.h>
#include <string.h>

/* PR tree-optimization/84339 */

struct S { int a; char b[1]; };

__attribute__((noipa)) int
foo (struct S *p)
{
  return strlen (&p->b[0]);
}

__attribute__((noipa)) int
bar (struct S *p)
{
  return strlen (p->b);
}

int test_main (void)
{
  struct S *p = malloc (sizeof (struct S) + 16);
  if (p)
    {
      p->a = 1;
      strcpy (p->b, "abcdefg");
      if (foo (p) != 7 || bar (p) != 7)
	abort ();
      free (p);
    }
  return 0;
  return 0;
}
