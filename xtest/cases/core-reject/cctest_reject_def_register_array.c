// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_register_array.c --- 6.9p2: register array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

register int a[2]; /* @error "register or auto at.*\(C99 6\.9p2\)" */

int test_main(void)
{
    return 0;
}
