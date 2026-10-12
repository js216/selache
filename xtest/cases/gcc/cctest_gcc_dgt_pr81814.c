// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr81814.c --- gcc.dg/torture/pr81814.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* PR middle-end/81814 */
/* { dg-do run { target int32plus } } */

int test_main (void)
{
  int i = 0x01000000;
  int a;

  a = ((signed char) i) != 0 ? 0 : (unsigned long long int) i;
  if (a != 0x01000000)
    __builtin_abort ();
  a = ((signed short int) i) != 0 ? 0 : (unsigned long long int) i;
  if (a != 0x01000000)
    __builtin_abort ();
  a = ((unsigned short int) i) != 0 ? 0 : (unsigned long long int) i;
  if (a != 0x01000000)
    __builtin_abort ();
  a = ((unsigned char) i) != 0 ? 0 : (unsigned long long int) i;
  if (a != 0x01000000)
    __builtin_abort ();
  a = ((signed char) i) == 0 ? (unsigned long long int) i : 0;
  if (a != 0x01000000)
    __builtin_abort ();
  a = ((signed short int) i) == 0 ? (unsigned long long int) i : 0;
  if (a != 0x01000000)
    __builtin_abort ();
  a = ((unsigned short int) i) == 0 ? (unsigned long long int) i : 0;
  if (a != 0x01000000)
    __builtin_abort ();
  a = ((unsigned char) i) == 0 ? (unsigned long long int) i : 0;
  if (a != 0x01000000)
    __builtin_abort ();

  return 0;
  return 0;
}
