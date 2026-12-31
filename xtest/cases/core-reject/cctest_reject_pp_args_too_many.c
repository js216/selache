// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_args_too_many.c --- 6.10.3p4: args too many
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define F(x) x
int v = F(1, 2); /* @error "macro.*\(C99 6\.10\.3p4\)" */

int test_main(void)
{
    return 0;
}
