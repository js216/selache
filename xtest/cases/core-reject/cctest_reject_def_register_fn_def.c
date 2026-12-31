// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_register_fn_def.c --- 6.9.1p4: register fn def
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

register void f(void) { } /* @error "register or auto at.*\(C99 6\.9p2\)" */

int test_main(void)
{
    return 0;
}
