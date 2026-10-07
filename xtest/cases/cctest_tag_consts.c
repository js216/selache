// SPDX-License-Identifier: GPL-3.0
// cctest_tag_consts.c --- cctest case tag_consts
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1c */
/* @exp_ticks 0xf */
/* @sim_err 13.25 */

struct Inner { int x; int y; };
struct S { struct Inner i; int c; };

enum { Q = sizeof(struct S) };

int arr[sizeof(struct Inner)];

int q_v = Q;
int off = __builtin_offsetof(struct S, c);
int n = sizeof(arr) / sizeof(arr[0]);

int test_main(void)
{
   return q_v + off + n;
}
