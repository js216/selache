// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_memcmp_pr95189.c --- gcc.dg/memcmp-pr95189.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3e */
/* @sim_err 10 */

#include <stdlib.h>
#include <string.h>

/* PR middle-end/95189 - memcmp being wrongly stripped like strcmp
   { dg-do run }
   { dg-options "-O2 -Wall" } */

char a4[] = "\0abc";
char a8[] = "\0abcdefg";
char a16[] = "\0abcdefghijklmno";

int cmp4 (void)
{
  return memcmp (a4, "\0\0\0\0", 4);
}

int cmp8 (void)
{
  return memcmp (a8, "\0\0\0\0\0\0\0\0", 8);
}

int cmp16 (void)
{
  return memcmp (a16, "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0", 16);
}

int test_main (void)
{
  if (cmp4 () < 1 || cmp8 () < 1 || cmp16 () < 1)
    abort ();
  return 0;
}
