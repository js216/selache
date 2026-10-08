// SPDX-License-Identifier: GPL-3.0
// cctest_builtin_sprintf_undeclared.c --- __builtin_sprintf with no declaration
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x633 */
/* @exp_ticks 0x29d */
/* @sim_err 22 */

/* With no <stdio.h>, __builtin_sprintf still passes its variadic
   arguments the way sprintf reads them. */

int test_main(void)
{
   char b[16];
   int n = __builtin_sprintf(b, "%d-%d", 12, 345);
   return n << 8 | b[3];
}
