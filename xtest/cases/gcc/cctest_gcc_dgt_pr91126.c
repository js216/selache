// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr91126.c --- gcc.dg/torture/pr91126.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* { dg-do run } */

struct S
{
  __INT32_TYPE__ a : 24;
  __INT32_TYPE__ b : 8;
} s;

int test_main (void)
{
  s.a = 0xfefefe;
  s.b = 0xfe;
  unsigned char c;
  c = ((unsigned char *)&s)[0];
  if (c != 0xfe)
    __builtin_abort ();
  c = ((unsigned char *)&s)[1];
  if (c != 0xfe)
    __builtin_abort ();
  c = ((unsigned char *)&s)[2];
  if (c != 0xfe)
    __builtin_abort ();
  c = ((unsigned char *)&s)[3];
  if (c != 0xfe)
    __builtin_abort ();
  return 0;
  return 0;
}
