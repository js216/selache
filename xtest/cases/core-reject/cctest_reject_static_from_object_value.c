// SPDX-License-Identifier: GPL-3.0
// cctest_reject_static_from_object_value.c --- 6.6p7, 6.7.8p4: a static pointer initialized from another object's value
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int *gp;
int *p = gp; /* @error "initializer element is not.*\(C99 6\.7\.8p4, 6\.6p7\)" */

int test_main(void)
{
    return 0;
}
