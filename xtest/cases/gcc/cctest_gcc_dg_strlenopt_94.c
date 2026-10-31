// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_strlenopt_94.c --- gcc.dg/strlenopt-94.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/93982 - Assignment incorrectly omitted by
   -foptimize-strlen
   { dg-do run }
   { dg-options "-O2 -Wall" } */

struct A { const char **a; };
const char *buf[5];

__attribute__((noipa)) struct A
foo (char *p)
{
  struct A r = { (const char **) p };
  r.a[0] = "12345678";
  r.a[1] = "";
  r.a[2] = "";
  r.a[3] = "";
  r.a[4] = "";
  return r;
}

int test_main (void)
{
  struct A r = foo ((char *) &buf[0]);
  if (!r.a[1] || r.a[1][0] != '\0')
    abort ();
  return 0;
}
