// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20011121_1.c --- gcc.c-torture/execute/20011121-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x117 */
/* @sim_err 15 */

#include <string.h>

#include <stdlib.h>

void abort (void);
void exit (int);

struct s
{
  int i[18];
  char f;
  char b[2];
};

struct s s1;

int test_main (void)
{
  struct s s2;
  s2.b[0] = 100;
  memcpy(&s2, &s1, ((unsigned int) &((struct s *)0)->b));
  if (s2.b[0] != 100)
    abort();
  exit(0);
}
