// SPDX-License-Identifier: GPL-3.0
// cctest_abstract_ptr_param.c --- a parameter declared with an abstract pointer declarator
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

static int call(int (*)(void *), void *);
static int seven(void *p) { return *(int *)p; }
static int call(int (*f)(void *), void *p) { return f(p); }

int test_main(void)
{
   int v = 7;
   return call(seven, &v);
}
