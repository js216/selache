// SPDX-License-Identifier: GPL-3.0
// cctest_accept_lit_string.c --- 6.5.2.5: (char[]){"xyz"} in a block
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

int test_main(void)
{
    int r = 0;
    {
        int x;
        char *s = (char[]){"xyz"};
        r = s[1];
    }
    return r;
}
