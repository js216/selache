// SPDX-License-Identifier: GPL-3.0
// cctest_addr_offset.c --- cctest case addr_offset
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd26 */
/* @exp_ticks 0x15 */
/* @sim_err 8.93 */

struct S { int a; int b; };

static int arr[4] = { 1, 2, 3, 4 };
static char buf[8] = { 1, 2, 3, 4, 5, 6, 7, 8 };
static struct S s = { 5, 6 };

static int *p1 = arr + 2;
static int *p2 = &arr[3] - 1;
static int *p3 = &s.a + 1;
static char *p4 = buf + 5;

int test_main(void)
{
   return *p1 * 1000 + *p2 * 100 + *p3 * 10 + (int)*p4;
}
