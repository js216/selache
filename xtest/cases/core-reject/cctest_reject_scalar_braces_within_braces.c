// SPDX-License-Identifier: GPL-3.0
// cctest_reject_scalar_braces_within_braces.c --- 6.7.8p11: a scalar initializer in two pairs of braces
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a = {{1}}; /* @error "braces within braces for.*\(C99 6\.7\.8p11\)" */

int test_main(void)
{
    return 0;
}
