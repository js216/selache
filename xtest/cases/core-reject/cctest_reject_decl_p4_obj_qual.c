// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p4_obj_qual.c --- 6.7p4: obj qual
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a; const int a; /* @error "conflicting types for.*\(C99 6\.7p4, 6\.2\.7p2\)" */

int test_main(void)
{
    return 0;
}
