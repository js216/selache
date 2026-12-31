// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_continue_outside.c --- 6.8.6.2p1: continue outside
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(void) { continue; } /* @error "continue outside a loop.*\(C99 6\.8\.6\.2\)" */

int test_main(void)
{
    return 0;
}
