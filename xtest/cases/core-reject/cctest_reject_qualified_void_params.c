// SPDX-License-Identifier: GPL-3.0
// cctest_reject_qualified_void_params.c --- 6.7.5.3p10: const void as a parameter list
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(const void); /* @error "a qualified void as.*\(C99 6\.7\.5\.3p10\)" */

int test_main(void)
{
    return 0;
}
