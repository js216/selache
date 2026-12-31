// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_goto_into_vla_ptr.c --- 6.8.6.1p1: goto into vla ptr
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(int n) { goto L; { int (*q)[n] = 0; L: (void)q; } } /* @error "goto L in f.*\(C99 6\.8\.6\.1p1\)" */

int test_main(void)
{
    return 0;
}
