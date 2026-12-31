// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_if_cast.c --- 6.10.1p1, p2: if cast
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if (int)1 /* @error "an operand where an.*\(C99 6\.10\.1p1\)" */
#endif
int v;

int test_main(void)
{
    return 0;
}
