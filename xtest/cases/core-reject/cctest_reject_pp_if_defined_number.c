// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_if_defined_number.c --- 6.10.1p1, p2: if defined number
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if defined(1) /* @error "takes an identifier and.*\(C99 6\.10\.1p1\)" */
#endif
int v;

int test_main(void)
{
    return 0;
}
