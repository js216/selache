// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr81403.c --- gcc.dg/torture/pr81403.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-require-effective-target int32plus } */

short var_9 = 19581;
unsigned char var_33 = 21;
long long int var_55 = 286697804684061197LL;
long long int var_59 = -1962393262513510540LL;
long long int var_71 = 4731868609112929952LL;
long long int var_773 = -4784633456247777769LL;
short var_776 = 5894;
long long int var_1321 = 7573221950916697355LL;
unsigned char uc = 217;

void foo()
{
  if (var_55)
    var_71 = 0;
  if (var_9 != ~(0 < uc))
    var_773 = 0;
  else
    var_776 = 1 / ~var_9 * -1;
  if (var_33)
    var_59 = ~var_9 & 10393;
  var_1321 = ~var_9;
}
int test_main (void)
{
  foo();
  if (var_59 != 8320)
    abort ();
  return 0;
}
