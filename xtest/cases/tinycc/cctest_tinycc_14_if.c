// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_14_if.c --- tests/tests2/14_if.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x2f910 */
/* @sim_err 15587 */
/* @expect_out */

#include <stdio.h>

int test_main(void)
{
   int a = 1;

   if (a)
      printf("a is true\n");
   else
      printf("a is false\n");

   int b = 0;
   if (b)
      printf("b is true\n");
   else
      printf("b is false\n");

   return 0;
}

// vim: set expandtab ts=4 sw=3 sts=3 tw=80 :
