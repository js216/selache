// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_cpp_19990407_1.c --- gcc.dg/cpp/19990407-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2c */
/* @sim_err 8 */

/* Regression test for a cpplib macro-expansion bug where
   `@' becomes `@@' when stringified.  */

/* { dg-do run } */

#include <string.h>
#include <stdlib.h>

#define STR(x) #x

char *a = STR(@foo), *b = "@foo";

int test_main (void)
{
  if (strcmp (a, b))
    abort ();
  return 0;
}
