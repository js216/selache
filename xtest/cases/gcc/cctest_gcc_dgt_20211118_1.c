// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_20211118_1.c --- gcc.dg/torture/20211118-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* { dg-do run } */

unsigned p[3];
void __attribute__((noipa))
bar (float *q, int n, int m)
{
  for (int i = 0; i < m; ++i)
    {
      if (i == n)
        {
          unsigned a = p[1];
          p[1] = a + 1;
          *q = 1.;
        }
      q++;
    }
}

int test_main (void)
{
#if __SIZEOF_FLOAT__ == __SIZEOF_INT__
  bar ((float *)p, 1, 3);
  if (((float *)p)[1] != 1.)
    abort ();
#endif
  return 0;
  return 0;
}
