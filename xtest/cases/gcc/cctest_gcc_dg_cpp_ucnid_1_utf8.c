// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_cpp_ucnid_1_utf8.c --- gcc.dg/cpp/ucnid-1-utf8.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-std=c99 -g3" } */
void abort (void);

#define À 1
#define Á 2
#define Â 3
#define whÿ 4
#define aÄbсδe 5

int test_main (void)
{
  
  if (À != 1)
    abort ();
  if (Á != 2)
    abort ();
  if (Â != 3)
    abort ();
  if (whÿ != 4)
    abort ();
  if (aÄbсδe != 5)
    abort ();
  
  return 0;
}
