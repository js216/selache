// SPDX-License-Identifier: GPL-3.0
// cctest_designated_addr_offset.c --- cctest case designated_addr_offset
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1ab */
/* @exp_ticks 0x14 */
/* @sim_err 7.75 */

struct Inner { int t; int *p; };
struct Outer { int a; struct Inner in; };

static char buf[8] = { 1, 2, 3, 4, 5, 6, 7, 8 };
static int arr[4] = { 1, 2, 3, 4 };

static struct Outer o = { .in.p = arr + 3, .a = 2 };
static char *cp = buf + 6;

int test_main(void)
{
   return *o.in.p * 100 + o.a * 10 + (int)*cp;
}
