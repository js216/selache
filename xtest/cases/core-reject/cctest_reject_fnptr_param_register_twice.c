// SPDX-License-Identifier: GPL-3.0
// cctest_reject_fnptr_param_register_twice.c --- 6.7.1p2: register twice on the parameter of a pointer to function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int (*fp)(register register int); /* @error "two storage classes in one declaration \(C99 6\.7\.1p2\)" */

int test_main(void)
{
    return 0;
}
