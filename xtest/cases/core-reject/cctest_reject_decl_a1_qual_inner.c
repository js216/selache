// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_a1_qual_inner.c --- 6.7.5.2p1: qual inner
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(int a[2][const 3]); /* @error "static or a qualifier.*\(C99 6\.7\.5\.2p1\)" */

int test_main(void)
{
    return 0;
}
