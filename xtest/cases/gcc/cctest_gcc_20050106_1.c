// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20050106_1.c --- gcc.c-torture/execute/20050106-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* PR tree-optimization/19283 */

void abort (void);

static inline unsigned short
foo (unsigned int *p)
{
  return *p;
};

unsigned int u;

int test_main (void)
{
  if ((foo (&u) & 0x8000) != 0)
    abort ();
  return 0;
  return 0;
}
