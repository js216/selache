// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i2_struct_extra.c --- 6.7.8p2: struct extra
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; } x = { 1, 2 }; /* @error "too many positional initializers.*\(C99 6\.7\.8p2\)" */

int test_main(void)
{
    return 0;
}
