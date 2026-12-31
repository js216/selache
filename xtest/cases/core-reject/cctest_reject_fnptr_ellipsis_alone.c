// SPDX-License-Identifier: GPL-3.0
// cctest_reject_fnptr_ellipsis_alone.c --- 6.7.5: a function pointer whose parameter list is `...` alone
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct x {
    char *(*bar)(...); /* @error "with no parameter before.*\(C99 6\.7\.5\)" */
};

int test_main(void)
{
    return 0;
}
