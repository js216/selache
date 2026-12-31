// SPDX-License-Identifier: GPL-3.0
// cctest_reject_enumerator_increment.c --- 6.6p3: an enumerator holding ++
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int x;
enum { A = x++ }; /* @error "enumerator A is not.*\(C99 6\.7\.2\.2p2\)" */

int test_main(void)
{
    return 0;
}
