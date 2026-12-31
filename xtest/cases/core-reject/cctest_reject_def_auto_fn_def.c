// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_auto_fn_def.c --- 6.9p2, 6.9.1p4: auto fn def
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

auto int f(void) { return 0; } /* @error "register or auto at.*\(C99 6\.9p2\)" */

int test_main(void)
{
    return 0;
}
