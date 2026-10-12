// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compndlit_1.c --- gcc.c-torture/execute/compndlit-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 11 */

#include <stdlib.h>

/* The bit-field below would have a problem if __INT_MAX__ is too
   small.  */
void abort (void);
void exit (int);

#if __INT_MAX__ < 2147483647
int test_main (void)
{
  exit (0);
  return 0;
}
#else
struct S
{
  int a:3;
  unsigned b:1, c:28;
};

struct S x = {1, 1, 1};

int test_main (void)
{
  x = (struct S) {b:0, a:0, c:({ struct S o = x; o.a == 1 ? 10 : 20;})};
  if (x.c != 10)
    abort ();
  exit (0);
}
#endif
