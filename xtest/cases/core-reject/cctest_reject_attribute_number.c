// SPDX-License-Identifier: GPL-3.0
// cctest_reject_attribute_number.c --- GNU attribute syntax: a number where an attribute name goes
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void __attribute__ ((1)) f(void) /* @error "`__attribute__` not followed by `\(\(`, a list of attributes and `\)\)`" */
{
}

int test_main(void)
{
    f();
    return 0;
}
