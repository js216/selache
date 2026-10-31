// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_typename_vla_2.c --- gcc.dg/typename-vla-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } 
 * { dg-options "-std=c99" }
 * */


static char tmp[2];

static int f(int n, char (*x)[sizeof (*(++n, (char (*)[n])&tmp))])
{
  return sizeof *x;
}

int test_main (void)
{
  if (2 != f(1, &tmp))
    abort ();
  return 0;
}

