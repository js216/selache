// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p3_param_vs_body.c --- 6.7p3: param vs body
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(int a) { int a; } /* @error "declared twice in one.*\(C99 6\.7p3\)" */

int test_main(void)
{
    return 0;
}
