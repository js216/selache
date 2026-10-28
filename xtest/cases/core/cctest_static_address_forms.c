// SPDX-License-Identifier: GPL-3.0
// cctest_static_address_forms.c --- 6.6p7-p10: address constants, an address difference, a conditional of addresses, a string's element
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0x20 */
/* @sim_err 8 */

struct s { int a; int b[2]; } sv;
int x, y;
int arr[4];
int g(void);

int *plus = &arr[0] + 2;
int *member = &sv.b[1];
int *arrow = &(&sv)->a;
int *cast_back = (int *)(char *)&x;
int (*fn)(void) = g;
const char *str = "abc" + 1;
int diff = &arr[3] - &arr[1];
int *pick = 1 ? &x : &y;
char second = "ab"[1];

int g(void)
{
    return 7;
}

int test_main(void)
{
    if (plus != &arr[2] || member != &sv.b[1] || arrow != &sv.a || cast_back != &x)
        return 1;
    if (fn() != 7 || *str != 'b' || diff != 2 || pick != &x || second != 'b')
        return 2;
    return 0x2A;
}
