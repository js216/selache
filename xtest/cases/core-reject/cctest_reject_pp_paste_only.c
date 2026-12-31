// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_paste_only.c --- 6.10.3.3p1: paste only
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define A ## /* @error "## at an end.*\(C99 6\.10\.3\.3p1\)" */
int v;

int test_main(void)
{
    return 0;
}
