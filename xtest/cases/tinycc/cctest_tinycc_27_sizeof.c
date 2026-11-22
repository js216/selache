// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_27_sizeof.c --- tests/tests2/27_sizeof.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x121d4 */
/* @sim_err 11872 */
/* @expect_out */

#include <stdio.h>

int test_main(void)
{
   char a;
   int b;
   double c;

   printf("%d\n", sizeof(a));
   printf("%d\n", sizeof(b));
   printf("%d\n", sizeof(c));

   printf("%d\n", sizeof(!a));

   return 0;
}

/* vim: set expandtab ts=4 sw=3 sts=3 tw=80 :*/
