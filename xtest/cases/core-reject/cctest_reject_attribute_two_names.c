// SPDX-License-Identifier: GPL-3.0
// cctest_reject_attribute_two_names.c --- GNU attribute syntax: two attribute names with no comma between
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void __attribute__ ((noinline noinline)) f(void)
{
}

int test_main(void)
{
    f();
    return 0;
}
