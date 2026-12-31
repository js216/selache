// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_args_empty_two.c --- 6.10.3p4: args empty two
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define G(x, y) 1
int v = G(); /* @error "macro.*\(C99 6\.10\.3p4\)" */

int test_main(void)
{
    return 0;
}
