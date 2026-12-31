// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_external_defined_twice.c --- 6.9p5: external defined twice
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int x = 1;
int x = 2; /* @error "defined twice.*\(C99 6\.9p3, p5\)" */

int test_main(void)
{
    return 0;
}
