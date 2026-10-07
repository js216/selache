// SPDX-License-Identifier: GPL-3.0
// cctest_accept_struct_ret_array.c --- 6.7.8: { mk(2) }
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct I2 { int a, b; };
struct I2 mk(int x);

int test_main(void)
{
    struct I2 y[1] = { mk(2) };
    return y[0].b;
}

struct I2 mk(int x)
{
    struct I2 r = { x, x + 1 };
    return r;
}
