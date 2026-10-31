// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_cpp_ucnid_2_utf8.c --- gcc.dg/cpp/ucnid-2-utf8.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-std=c99" } */
#include <stdlib.h>
#include <string.h>

#define str(t) #t

int test_main (void)
{
  const char s[] = str (ゲ);

  if (strcmp (s, "ゲ") != 0)
    abort ();
  
  return 0;
}
