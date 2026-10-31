// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_typename_vla_1.c --- gcc.dg/typename-vla-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 8 */

/* PR c/21536 */
/* { dg-do run } */
/* { dg-options "-O2 -Wuninitialized" } */

extern void abort (void);
extern void exit (int);

int test_main (void)
{
  int a = 1;
  if (sizeof (*(++a, (char (*)[a])0)) != 2)
    abort ();
  exit (0);
}


