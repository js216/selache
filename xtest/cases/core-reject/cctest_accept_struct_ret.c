// SPDX-License-Identifier: GPL-3.0
// cctest_accept_struct_ret.c --- 6.7.8: struct C3 x = mk3(1)
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct C3 { char a, b, c; };
struct C3 mk3(char x);

int test_main(void)
{
    struct C3 x = mk3(1);
    return x.c;
}

struct C3 mk3(char x)
{
    struct C3 r = { x, x + 1, x + 2 };
    return r;
}
