// SPDX-License-Identifier: GPL-3.0
// cctest_stmt_continue_switch_in_loop.c --- 6.8.6.2p1: continue switch in loop, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(int x) { while (x) { switch (x) { case 1: continue; } break; } }

int test_main(void)
{
    return 0;
}
