// SPDX-License-Identifier: GPL-3.0
// cctest_stmt_case_in_loop_in_switch.c --- 6.8.4.2p3: case in loop in switch, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(int x) { switch (x) { case 0: while (x) { case 1: break; } } }

int test_main(void)
{
    return 0;
}
