// SPDX-License-Identifier: GPL-3.0
// cctest_reject_attribute_single_paren.c --- GNU attribute syntax: `__attribute__ (noinline)`, one parenthesis
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void __attribute__ (noinline) f(void) /* @error "`__attribute__` not followed by `\(\(`, a list of attributes and `\)\)`" */
{
}

int test_main(void)
{
    f();
    return 0;
}
