// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_define_number_name.c --- 6.10p1 (syntax): define number name
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define 1 2 /* @error "#define takes one identifier.*\(C99 6\.10p1\)" */
int v;

int test_main(void)
{
    return 0;
}
