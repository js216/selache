// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_ws_ff_in_define.c --- 6.10p5: ws ff in define
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define A 1+ 2 /* @error "a vertical tab or.*\(C99 6\.10p5\)" */
int v = A;

int test_main(void)
{
    return 0;
}
