// SPDX-License-Identifier: GPL-3.0
// cctest_call_label_names.c --- return labels of like-named calls
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

/* A call of `b` in `f_a` and one of `a_b` in `f`, and one of a function
   named `indirect` beside a call through a pointer: each call's return
   label is its own.  Joined by `_` they were spelled alike, and the
   assembler refused the file. */

int b(int x);
int a_b(int x);
int indirect(int x);

int b(int x) { return x + 1; }
int a_b(int x) { return x * 3; }
int indirect(int x) { return x - 2; }

int f_a(int x) { return b(x) * 7; }
int f(int x) { return a_b(x) + 5; }

int g(int (*volatile p)(int), int x) { return indirect(x) + p(x) * 10; }

int test_main(void)
{
   int r = f_a(2) + f(4) * 100 + g(b, 9) * 10000;
   return r == 1071721 ? 0x55 : 0xAA;
}
