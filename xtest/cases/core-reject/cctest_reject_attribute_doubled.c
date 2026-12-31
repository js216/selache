// SPDX-License-Identifier: GPL-3.0
// cctest_reject_attribute_doubled.c --- GNU attribute syntax: `__attribute__` twice before one list
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void __attribute__ __attribute__ ((noinline)) f(void) /* @error "`__attribute__` not followed by `\(\(`, a list of attributes and `\)\)`" */
{
}

int test_main(void)
{
    f();
    return 0;
}
