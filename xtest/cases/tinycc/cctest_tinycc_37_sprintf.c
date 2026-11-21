// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_37_sprintf.c --- tests/tests2/37_sprintf.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x13d2de */
/* @sim_err 103934 */
/* @expect_out */

#include <stdio.h>

int test_main(void)
{
   char Buf[100];
   int Count;

   for (Count = 1; Count <= 20; Count++)
   {
      sprintf(Buf, "->%02d<-\n", Count);
      printf("%s", Buf);
   }

   return 0;
}

/* vim: set expandtab ts=4 sw=3 sts=3 tw=80 :*/
