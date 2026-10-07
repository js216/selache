// SPDX-License-Identifier: GPL-3.0
// cctest_global_decay_alias.c --- cctest case global_decay_alias
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x23e1 */
/* @exp_ticks 0x19 */
/* @sim_err 7.75 */

struct E { unsigned char a; unsigned short b; };

static struct E arr[3] = { { 1, 2 }, { 3, 4 }, { 5, 6 } };
static struct E *pe = arr;
static int idx = 2;

int test_main(void)
{
   pe[idx].a = 7;
   pe[idx].b = 0x888;
   return (int)arr[2].a * 1000 + (int)arr[2].b + (int)arr[0].a;
}
