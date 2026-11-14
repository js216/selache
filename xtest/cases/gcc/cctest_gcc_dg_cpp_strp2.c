// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_cpp_strp2.c --- gcc.dg/cpp/strp2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x34 */
/* @sim_err 8 */

/* { dg-do run } */

/* Test for odd corner cases in stringizing/pasting.
   Taken more or less verbatim from C99 section 6.10.3.3.  */

#include <stdlib.h>
#include <string.h>

#define hash_hash # ## #
#define mkstr(a) # a
#define in_between(a) mkstr(a)
#define join(c, d) in_between(c hash_hash d)

const char p[] = join(x, y);
const char q[] = "x ## y";

int test_main (void)
{
  if (strcmp (p, q))
    abort ();
  return 0;
}
