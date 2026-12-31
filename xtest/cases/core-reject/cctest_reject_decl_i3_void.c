// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i3_void.c --- 6.7.8p3: void
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void v = 0; /* @error "an object of type.*\(C99 6\.2\.5p19, 6\.7\.8p3, 6\.9\.2p2\)" */

int test_main(void)
{
    return 0;
}
