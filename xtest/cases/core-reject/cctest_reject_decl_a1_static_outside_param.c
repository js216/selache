// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_a1_static_outside_param.c --- 6.7.5.2p1: static outside param
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[static 2]; /* @error "static or a qualifier.*\(C99 6\.7\.5\.2p1\)" */

int test_main(void)
{
    return 0;
}
