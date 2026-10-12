// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20040625_1.c --- gcc.c-torture/execute/20040625-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2a */
/* @sim_err 8 */

#include <stdlib.h>

/* From PR target/16176 */
void abort (void);
void exit (int);

struct __attribute__ ((packed)) s { struct s *next; };

struct s * __attribute__ ((noinline))
maybe_next (struct s *s, int t)
{
  if (t)
    s = s->next;
  return s;
}

int test_main (void)
{
  struct s s1, s2;

  s1.next = &s2;
  if (maybe_next (&s1, 1) != &s2)
    abort ();
  exit (0);
}
