// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_strncmp_3.c --- gcc.dg/strncmp-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x301 */
/* @sim_err 124 */

#include <stddef.h>
#include <stdlib.h>

/* PR middle-end/95189 - memcmp being wrongly stripped like strcmp
   { dg-do run }
   { dg-options "-O2 -Wall" } */

#define AB_D "ab\0d"
#define ABCDEF_H "abcdef\0h"
#define ABCDEFGHIJKLMN_P "abcdefghijklmn\0p"

char ab_d[] = AB_D;
char abcdef_h[] = ABCDEF_H;

extern int strncmp (const char*, const char*, size_t);

__attribute__((noipa)) void sink (const void *p, ...) { (void)&p; }

#define strncmp(a, b, n) (sink (a, b), strncmp (a, b, n))

int test_main (void)
{
  int zero = 0;

  zero += strncmp (ab_d, AB_D, 1);
  zero += strncmp (ab_d, AB_D, 2);
  zero += strncmp (ab_d, AB_D, 3);
  zero += strncmp (ab_d, AB_D, 4);
  zero += strncmp (ab_d, AB_D, 5);

  zero += strncmp (ab_d, ABCDEF_H, 1);
  zero += strncmp (ab_d, ABCDEF_H, 2);

  zero += strncmp (abcdef_h, AB_D, 2);

  zero += strncmp (abcdef_h, ABCDEF_H, 2);
  zero += strncmp (abcdef_h, ABCDEF_H, 3);
  zero += strncmp (abcdef_h, ABCDEF_H, 4);
  zero += strncmp (abcdef_h, ABCDEF_H, 5);
  zero += strncmp (abcdef_h, ABCDEF_H, 6);
  zero += strncmp (abcdef_h, ABCDEF_H, 7);
  zero += strncmp (abcdef_h, ABCDEF_H, 8);
  zero += strncmp (abcdef_h, ABCDEF_H, 9);

  if (zero != 0)
    abort ();

  int neg = 0;

  neg -= strncmp (ab_d, ABCDEF_H, 3) < 0;
  neg -= strncmp (ab_d, ABCDEF_H, 4) < 0;
  neg -= strncmp (ab_d, ABCDEF_H, 5) < 0;
  neg -= strncmp (ab_d, ABCDEF_H, 6) < 0;
  neg -= strncmp (ab_d, ABCDEF_H, 7) < 0;
  neg -= strncmp (ab_d, ABCDEF_H, 8) < 0;
  neg -= strncmp (ab_d, ABCDEF_H, 9) < 0;

  if (neg != -7)
    abort ();
  return 0;
}
