// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_auto_object.c --- 6.9p2: auto object
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

auto int x; /* @error "register or auto at.*\(C99 6\.9p2\)" */

int test_main(void)
{
    return 0;
}
