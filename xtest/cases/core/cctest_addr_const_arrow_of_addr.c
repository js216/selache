// SPDX-License-Identifier: GPL-3.0
// cctest_addr_const_arrow_of_addr.c --- (&x)->m and *&x in a static address constant
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2a */
/* @exp_ticks 0x11 */
/* @sim_err 13 */

struct pt {
   int x, y;
};

static struct {
   struct pt p;
   int w;
} v = {{3, 4}, 5};

static int *z = &((&(v.p))->y);
static int *u = &*&v.w;

int test_main(void)
{
   return *z * 8 + *u * 2;
}
