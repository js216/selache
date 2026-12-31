// SPDX-License-Identifier: GPL-3.0
// cctest_reject_define_predefined_macro.c --- 6.10.8p4: a predefined macro name #defined
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define __LINE__ 1 /* @error "#define __LINE__.*\(C99 6\.10\.8p4\)" */

int test_main(void)
{
    return 0;
}
