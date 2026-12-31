// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_args_too_few.c --- 6.10.3p4: args too few
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define G(x, y) x
int v = G(1); /* @error "macro.*\(C99 6\.10\.3p4\)" */

int test_main(void)
{
    return 0;
}
