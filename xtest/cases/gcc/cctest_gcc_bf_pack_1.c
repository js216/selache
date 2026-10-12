// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_bf_pack_1.c --- gcc.c-torture/execute/bf-pack-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct foo
{
  unsigned half:16;
  unsigned long whole:32 __attribute__ ((packed));
};

void
f (struct foo *q)
{
  if (q->half != 0x1234)
    abort ();
  if (q->whole != 0x56789abcL)
    abort ();
}

int test_main (void)
{
  struct foo bar;

  bar.half = 0x1234;
  bar.whole = 0x56789abcL;
  f (&bar);
  exit (0);
  return 0;
}
