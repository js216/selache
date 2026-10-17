// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20010925_1.c --- gcc.c-torture/execute/20010925-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x49 */
/* @sim_err 16 */

#include <stddef.h>

extern void exit(int);
extern void abort (void);

extern void * memcpy (void *, const void *, size_t);
int foo (void *, void *, unsigned int c);

int src[10];
int dst[10];

int test_main (void)
{
   if (foo (dst, src, 10) != 0)
     abort();
   exit(0);
}

int foo (void *a, void *b, unsigned int c)
{
  if (c == 0)
    return 1;

  memcpy (a, b, c);
  return 0;
}
