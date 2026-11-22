// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_29_array_address.c --- tests/tests2/29_array_address.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0xd956 */
/* @sim_err 8903 */
/* @expect_out */

#include <stdio.h>
#include <string.h>

int test_main(void)
{
   char a[10];
   strcpy(a, "abcdef");
   printf("%s\n", &a[1]);

   return 0;
}

/* vim: set expandtab ts=4 sw=3 sts=3 tw=80 :*/
