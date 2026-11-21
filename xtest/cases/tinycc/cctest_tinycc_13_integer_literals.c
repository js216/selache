// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_13_integer_literals.c --- tests/tests2/13_integer_literals.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x4d054 */
/* @sim_err 25239 */
/* @expect_out */

#include <stdio.h>

int test_main(void)
{
   int a = 24680;
   int b = 01234567;
   int c = 0x2468ac;
   int d = 0x2468AC;
   int e = 0x555;

   printf("%d\n", a);
   printf("%d\n", b);
   printf("%d\n", c);
   printf("%d\n", d);
   printf("%d\n", e);

   return 0;
}

// vim: set expandtab ts=4 sw=3 sts=3 tw=80 :
