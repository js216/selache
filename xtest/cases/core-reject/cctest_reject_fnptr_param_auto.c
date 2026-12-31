// SPDX-License-Identifier: GPL-3.0
// cctest_reject_fnptr_param_auto.c --- 6.7.5.3p2: auto on the parameter of a pointer to function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int (*fp)(auto int); /* @error "a parameter's only storage class is register \(C99 6\.7\.5\.3p2\)" */

int test_main(void)
{
    return 0;
}
