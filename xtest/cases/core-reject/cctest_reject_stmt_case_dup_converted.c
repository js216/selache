// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_case_dup_converted.c --- 6.8.4.2p3: case dup converted
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(int x) { switch (x) { case 0: ; case 0x100000000LL: ; } } /* @error "case 0 twice in.*\(C99 6\.8\.4\.2p3\)" */

int test_main(void)
{
    return 0;
}
