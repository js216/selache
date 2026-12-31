// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_endif_alone.c --- 6.10p1 (syntax): endif alone
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#endif /* @error "#endif without #if" */
int v;

int test_main(void)
{
    return 0;
}
