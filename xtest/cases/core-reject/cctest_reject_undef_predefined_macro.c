// SPDX-License-Identifier: GPL-3.0
// cctest_reject_undef_predefined_macro.c --- 6.10.8p4: a predefined macro name #undefined
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#undef __STDC_VERSION__ /* @error "#undef __STDC_VERSION__.*\(C99 6\.10\.8p4\)" */

int test_main(void)
{
    return 0;
}
