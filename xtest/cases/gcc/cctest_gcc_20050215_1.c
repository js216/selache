// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20050215_1.c --- gcc.c-torture/execute/20050215-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* PR middle-end/19857 */

typedef struct { char c[8]; } V
#ifdef __ELF__
  __attribute__ ((aligned (8)))
#endif
  ;
typedef __SIZE_TYPE__ size_t;
V v;
void abort (void);

int test_main (void)
{
  V *w = &v;
  if (((size_t) ((float *) ((size_t) w & ~(size_t) 3)) % 8) != 0
      || ((size_t) w & 1))
    {
#ifndef __ELF__
      if (((size_t) &v & 7) == 0)
#endif
	abort ();
    }
  return 0;
  return 0;
}
