// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_undef_defined.c --- 6.10.8p4: #undef defined
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#undef defined /* @error "#undef defined.*\(C99 6\.10\.8p4\)" */

int test_main(void)
{
    return 0;
}
