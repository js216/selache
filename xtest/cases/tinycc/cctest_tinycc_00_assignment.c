// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_00_assignment.c --- tests/tests2/00_assignment.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x1d718 */
/* @sim_err 19296 */
/* @expect_out */

#include <stdio.h>

int test_main(void) 
{
   int a;
   a = 42;
   printf("%d\n", a);

   int b = 64;
   printf("%d\n", b);

   int c = 12, d = 34;
   printf("%d, %d\n", c, d);

   return 0;
}

// vim: set expandtab ts=4 sw=3 sts=3 tw=80 :
