// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_struct_from_int.c --- 6.7.8p13: a structure initialized from an int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; };

void f(void)
{
    struct s x = 1; /* @error "a structure or union.*\(C99 6\.7\.8p13\)" */
}

int test_main(void)
{
    return 0;
}
