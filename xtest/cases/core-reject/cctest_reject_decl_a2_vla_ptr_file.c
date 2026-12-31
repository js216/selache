// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_a2_vla_ptr_file.c --- 6.7.5.2p2: vla ptr file
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int n; int (*p)[n]; /* @error "a pointer to a.*\(C99 6\.7\.5\.2p2\)" */

int test_main(void)
{
    return 0;
}
