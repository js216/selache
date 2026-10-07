// SPDX-License-Identifier: GPL-3.0
// cctest_const_aggregate_addr.c --- cctest case const_aggregate_addr
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2a5 */
/* @exp_ticks 0x16 */
/* @sim_err 10.01 */

static const int tbl[4] = { 1, 2, 3, 4 };
static int arr[8] = { 1, 2, 3, 4, 5, 6, 7, 8 };

struct H { int n; const char *s; };
struct P { int n; const int *p; };
struct Q { int n; int *p; };

static const struct H h = { 5, "hello" };
static const struct P q = { 6, tbl };
static const struct Q r = { 7, &arr[2] };

int test_main(void)
{
   return h.n * 100 + (int)h.s[0] + q.n * 10 + q.p[2] + r.n + *r.p;
}
