// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_20041219_1.c --- gcc.dg/20041219-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x31 */
/* @sim_err 12 */

/* PR18191 Struct member is not getting default-initialized.
   Origin: Grigory Zagorodnev  <grigory.zagorodnev@intel.com>  */

/* { dg-do run } */

extern int printf (const char *restrict __format, ...);

typedef struct S {
  const char* s;
  int         i;
} S;

void
foo (void)
{
  S dummy[2];
  unsigned i;

  /* Put some garbage on the stack.  */
  for (i = 0; i < sizeof(dummy); i++)
    ((char *)&dummy)[i] = -1;
}

int
bar (void)
{
  /* Allocate object on the stack.  */
  S obj[2] = { {"m0"}, {"m1"} };

  /* Assume fields those not explicitly initialized
     are default initialized to 0 [8.5.1/7 and 8.5/5].  */
  if (obj[0].i == 0)
    return 0;
  else
    {
      printf("Failed: obj[0].i == '%d', expecting '0'\n", obj[0].i);
      return 1;
    }
}

int test_main (void)
{
  foo();
  return bar();
  return 0;
}

