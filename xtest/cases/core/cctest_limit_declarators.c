// SPDX-License-Identifier: GPL-3.0
// cctest_limit_declarators.c --- C99 5.2.4.1: declarators
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa */
/* @exp_ticks 0x21 */
/* @sim_err 14 */

static int ten(void) { return 10; }
static int (**********tab[1])(void);
static int declarators(void)
{
   int (*f)(void) = ten, (**p1)(void) = &f, (***p2)(void) = &p1, (****p3)(void) = &p2;
   int (*****p4)(void) = &p3, (******p5)(void) = &p4, (*******p6)(void) = &p5;
   int (********p7)(void) = &p6, (*********p8)(void) = &p7, (**********p9)(void) = &p8;
   tab[0] = p9;
   return (*********tab[0])();
}
int test_main(void)
{
   return (declarators()) & 0xffff;
}
