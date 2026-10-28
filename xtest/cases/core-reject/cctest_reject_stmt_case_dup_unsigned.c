// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_case_dup_unsigned.c --- 6.8.4.2p3: case dup unsigned
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(unsigned x) { switch (x) { case -1: ; case 0xFFFFFFFFu: ; } }

int test_main(void)
{
    return 0;
}
