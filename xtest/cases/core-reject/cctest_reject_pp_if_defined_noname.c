// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_if_defined_noname.c --- 6.10.1p1, p2: if defined noname
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if defined /* @error "takes an identifier.*\(C99 6\.10\.1p1\)" */
#endif
int v;

int test_main(void)
{
    return 0;
}
