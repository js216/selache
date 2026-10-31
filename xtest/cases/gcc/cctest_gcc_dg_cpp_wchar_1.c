// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_cpp_wchar_1.c --- gcc.dg/cpp/wchar-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stddef.h>
#include <stdlib.h>

/* Copyright (C) 2002 Free Software Foundation, Inc.  */

/* { dg-do run } */
/* { dg-options "-w" } */

/* Source: Neil Booth, 24 Feb 2002.

   Test if compiler and preprocessor agree on signeness of wide
   chars.  */

int test_main (void)
{
  wchar_t c = -1;

#if L'\x0' - 1 < 0
  if (c > 0)
    abort ();
#else
  if (c < 0)
    abort ();
#endif
 
  return 0;
  return 0;
}
