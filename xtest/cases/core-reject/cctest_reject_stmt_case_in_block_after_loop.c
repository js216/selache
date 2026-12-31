// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_case_in_block_after_loop.c --- 6.8.1p2: case in block after loop
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(int x) { while (x) { case 1: ; } } /* @error "case outside a switch.*\(C99 6\.8\.1p2\)" */

int test_main(void)
{
    return 0;
}
