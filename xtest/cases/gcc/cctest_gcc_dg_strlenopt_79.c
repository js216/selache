// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_strlenopt_79.c --- gcc.dg/strlenopt-79.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xb3 */
/* @sim_err 29 */

#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>

/* PR tree-optimization/91914 - Invalid strlen folding for offset into struct
   { dg-do run }
   { dg-options "-O2 -Wall" } */

#define assert(expr)						\
  ((expr)							\
   ? (void)0							\
   : (printf ("%s:%i: assertion failed: %s\n",	\
			__FILE__, __LINE__, #expr),		\
      abort ()))

extern size_t strlen (const char*);

struct stringpool_t
{
  char s1[sizeof ("1")];
  char s2[sizeof ("12")];
  char s3[sizeof ("123")];
  char s4[sizeof ("1234")];
  char s5[sizeof ("12345")];
};

static const struct stringpool_t stringpool_contents =
  {
   "1", "12", "123", "1234", "12345"
  };

#define stringpool ((const char *) &stringpool_contents)

volatile int i0 = 0, i2 = 2, i5 = 5, i9 = 9, i14 = 14;

int test_main (void)
{
  /* These shouldn't trigger warnings.  */
  assert (strlen (stringpool) == 1);
  assert (strlen (stringpool + 2) == 2);
  assert (strlen (stringpool + 5) == 3);
  assert (strlen (stringpool + 9) == 4);
  assert (strlen (stringpool + 14) == 5);

  assert (strlen (stringpool + i0) == 1);
  assert (strlen (stringpool + i2) == 2);
  assert (strlen (stringpool + i5) == 3);
  assert (strlen (stringpool + i9) == 4);
  assert (strlen (stringpool + i14) == 5);
  return 0;
}
