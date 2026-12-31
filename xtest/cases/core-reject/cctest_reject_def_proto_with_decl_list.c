// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_proto_with_decl_list.c --- 6.9.1p5: proto with decl list
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int a) int a; { return a; } /* @error "a declaration list after.*\(C99 6\.9\.1p5\)" */

int test_main(void)
{
    return 0;
}
