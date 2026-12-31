// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p4_ptr_types.c --- 6.7p4: ptr types
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int *p; char *p; /* @error "conflicting types for.*\(C99 6\.7p4, 6\.2\.7p2\)" */

int test_main(void)
{
    return 0;
}
