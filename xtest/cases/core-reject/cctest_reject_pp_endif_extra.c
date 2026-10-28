// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_endif_extra.c --- 6.10p1 (syntax): endif extra
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if 1
#endif junk
int v;

int test_main(void)
{
    return 0;
}
