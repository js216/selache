// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_09_do_while.c --- tests/tests2/09_do_while.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x3d298 */
/* @sim_err 40084 */
/* @expect_out */

#include <stdio.h>

int test_main(void)
{
   int a;
   int p;
   int t;

   a = 1;
   p = 0;
   t = 0;

   do
   {
      printf("%d\n", a);
      t = a;
      a = t + p;
      p = t;
   } while (a < 100);

   return 0;
}

// vim: set expandtab ts=4 sw=3 sts=3 tw=80 :
