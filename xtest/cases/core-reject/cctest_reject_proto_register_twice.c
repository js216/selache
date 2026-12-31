// SPDX-License-Identifier: GPL-3.0
// cctest_reject_proto_register_twice.c --- 6.7.1p2: register twice in a prototype's parameter
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int g(register register int); /* @error "two storage classes in one declaration \(C99 6\.7\.1p2\)" */

int test_main(void)
{
    return 0;
}
