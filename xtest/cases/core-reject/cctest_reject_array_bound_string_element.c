// SPDX-License-Identifier: GPL-3.0
// cctest_reject_array_bound_string_element.c --- 6.6p6, 6.7.5.2p2: a file-scope array bound that reads a string literal
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a["ab"[0]]; /* @error "a variable-length array.*\(C99 6\.7\.5\.2p2\)" */

int test_main(void)
{
    return 0;
}
