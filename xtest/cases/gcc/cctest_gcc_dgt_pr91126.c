// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr91126.c --- gcc.dg/torture/pr91126.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 9 */

#include <stdint.h>

#include <stdlib.h>

/* { dg-do run } */

struct S
{
  int32_t a : 24;
  int32_t b : 8;
} s;

int test_main (void)
{
  s.a = 0xfefefe;
  s.b = 0xfe;
  unsigned char c;
  c = ((unsigned char *)&s)[0];
  if (c != 0xfe)
    abort ();
  c = ((unsigned char *)&s)[1];
  if (c != 0xfe)
    abort ();
  c = ((unsigned char *)&s)[2];
  if (c != 0xfe)
    abort ();
  c = ((unsigned char *)&s)[3];
  if (c != 0xfe)
    abort ();
  return 0;
  return 0;
}
