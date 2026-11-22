// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_12_hashdefine.c --- tests/tests2/12_hashdefine.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x1fb50 */
/* @sim_err 20780 */
/* @expect_out */

#include <stdio.h>

#define FRED 12
#define BLOGGS(x) (12*(x))

int test_main(void)
{
   printf("%d\n", FRED);
   printf("%d, %d, %d\n", BLOGGS(1), BLOGGS(2), BLOGGS(3));

   return 0;
}

// vim: set expandtab ts=4 sw=3 sts=3 tw=80 :
