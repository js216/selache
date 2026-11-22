// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_01_comment.c --- tests/tests2/01_comment.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x43f50 */
/* @sim_err 44537 */
/* @expect_out */

#include <stdio.h>

int test_main(void) 
{
   printf("Hello\n");
   printf("Hello\n"); /* this is a comment */ printf("Hello\n");
   printf("Hello\n");
   // this is also a comment sayhello();
   printf("Hello\n");

   return 0;
}

// vim: set expandtab ts=4 sw=3 sts=3 tw=80 :
