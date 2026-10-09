// SPDX-License-Identifier: GPL-3.0
// cctest_addr_const_literal_roots.c --- static address constants rooted at a string or a compound literal
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x29 */
/* @exp_ticks 0x14 */
/* @sim_err 16 */

struct U {
   char d[4];
};

struct S {
   int s;
   int t;
};

static struct U *s1 = (struct U *)"ab";
static int *const v[2] = {&((struct S){.s = 40, .t = 2}).s, &((struct S){.s = 1, .t = 3}).t};

int test_main(void)
{
   return *v[0] + *v[1] - 3 + (s1->d[1] == 'b');
}
