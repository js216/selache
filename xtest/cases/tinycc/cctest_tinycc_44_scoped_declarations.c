// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_44_scoped_declarations.c --- tests/tests2/44_scoped_declarations.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x1fb53 */
/* @sim_err 20780 */
/* @expect_out */

#include <stdio.h>

int test_main(void)
{
   int a;

   for (a = 0; a < 2; a++)
   {
      int b = a;
   }

   printf("it's all good\n");

   return 0;
}

/* vim: set expandtab ts=4 sw=3 sts=3 tw=80 :*/
