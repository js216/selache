// SPDX-License-Identifier: GPL-3.0
// cctest_reject_enumerator_unevaluated_call.c --- 6.6p6, 6.7.2.2p2: an enumerator holding a call, though in an operand not evaluated
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int g(void);
enum { A = 1 || g() }; /* @error "enumerator A is not.*\(C99 6\.7\.2\.2p2\)" */

int test_main(void)
{
    return 0;
}
