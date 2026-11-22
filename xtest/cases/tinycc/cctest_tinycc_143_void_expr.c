// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_143_void_expr.c --- tests/tests2/143_void_expr.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x2b095 */
/* @sim_err 28205 */
/* @expect_out */

#include <stdio.h>

static void f(int x)
{
     printf("f(%d)\n", x);
}

int test_main(void)
{
     int count = 0, i = 0;
     for (; i < 3; ++i) {
         printf("%d\n", i);
         (void)(i || (f(i), ++count));
     }
     printf("count %d\n", count);
     return count == 1 ? 0 : 1;
}
