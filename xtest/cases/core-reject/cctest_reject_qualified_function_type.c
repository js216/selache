// SPDX-License-Identifier: GPL-3.0
// cctest_reject_qualified_function_type.c --- 6.7.3p8: a const function type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int F(void);
const F f; /* @error "has a qualified function.*\(C99 6\.7\.3p8\)" */

int test_main(void)
{
    return 0;
}
