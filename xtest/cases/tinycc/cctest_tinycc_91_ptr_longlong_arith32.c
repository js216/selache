// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_91_ptr_longlong_arith32.c --- tests/tests2/91_ptr_longlong_arith32.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x2b092 */
/* @sim_err 14102 */
/* @expect_out */

int printf(const char *, ...);
char t[] = "012345678";

int test_main(void)
{
    char *data = t;
    unsigned long long r = 4;
    unsigned a = 5;
    unsigned long long b = 12;

    *(unsigned*)(data + r) += a - b;

    printf("data = \"%s\"\n", data);
    return 0;
}
