// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_memcpy_1.c --- gcc.dg/torture/memcpy-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3d */
/* @sim_err 10 */

#include <stdlib.h>
#include <string.h>

/* { dg-do run } */
/* { dg-additional-options "-mtune=pentiumpro" { target ia32 } } */
/* { dg-additional-options "-minline-all-stringops" { target { i?86-*-* x86_64-*-* } } } */

static void __attribute__((noinline, noclone))
my_memcpy (char *dest, const char *src, int n)
{
  memcpy (dest, src, n);
}

int test_main (void)
{
  char a1[4], a2[4];
  memset (a1, 'a', 4);
  memset (a2, 'b', 4);
  my_memcpy (a2, a1, 4);
  if (a2[0] != 'a')
    abort ();
  return 0;
}

