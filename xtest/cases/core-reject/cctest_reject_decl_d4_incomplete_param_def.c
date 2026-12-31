// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_d4_incomplete_param_def.c --- 6.7.5.3p4: incomplete param def
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct t; void f(struct t a) { } /* @error "a parameter of.*\(C99 6\.7\.5\.3p4\)" */

int test_main(void)
{
    return 0;
}
