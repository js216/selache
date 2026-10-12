// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_930408_1.c --- gcc.c-torture/execute/930408-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);

typedef enum foo E;
enum foo { e0, e1 };

struct {
  E eval;
} s;

void
p(void)
{
  abort();
}

void
f(void)
{
  switch (s.eval)
    {
    case e0:
      p();
    }
}

int test_main (void)
{
  s.eval = e1;
  f();
  exit(0);
  return 0;
}
