// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_args_variadic_none.c --- 6.10.3p4: args variadic none
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define V(x, ...) x
int v = V(1); /* @error "macro.*\(C99 6\.10\.3p4\)" */

int test_main(void)
{
    return 0;
}
