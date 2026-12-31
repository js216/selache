// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_args_unterminated.c --- 6.10.3p4: args unterminated
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define F(x) x
int v = F(1 /* @error "unterminated argument list invoking macro \"F\"" */

int test_main(void)
{
    return 0;
}
