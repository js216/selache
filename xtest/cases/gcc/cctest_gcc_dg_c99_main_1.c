// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_c99_main_1.c --- gcc.dg/c99-main-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* Test for implicit return 0 from main in C99.  */
/* Origin: Joseph Myers <jsm28@cam.ac.uk> */
/* { dg-do run } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors -Wreturn-type -O -fhosted" } */

int test_main (void)
{
  return 0;
} /* { dg-bogus "control reaches end" "missing implicit return" } */
