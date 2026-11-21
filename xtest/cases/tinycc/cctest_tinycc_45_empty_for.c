// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_45_empty_for.c --- tests/tests2/45_empty_for.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x2f916 */
/* @sim_err 15588 */
/* @expect_out */

#include <stdio.h>

int test_main(void)
{
   int Count = 0;

   for (;;)
   {
      Count++;
      printf("%d\n", Count);
      if (Count >= 10)
         break;
   }

   return 0;
}

/* vim: set expandtab ts=4 sw=3 sts=3 tw=80 :*/
