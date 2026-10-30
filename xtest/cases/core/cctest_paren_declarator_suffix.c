// SPDX-License-Identifier: GPL-3.0
// cctest_paren_declarator_suffix.c --- ( D ) declares what D does
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4c */
/* @exp_ticks 0x1f */
/* @sim_err 8 */

/* C99 6.7.5p6: parentheses around a whole declarator that is itself
   parenthesized and has its suffix inside them, `((*f)(int))` and
   `((*a)[2])`, declare a pointer to a function and a pointer to an array,
   as objects, members, parameters and type names. */

static int dbl(int v) { return 2 * v; }

static int arr[2] = { 3, 4 };

int ((*fp)(int))  = dbl;
int ((*pa)[2])    = &arr;

struct ops {
   int ((*op)(int));
};

static int call(int ((*f)(int)), int v) { return f(v); }

int test_main(void)
{
   volatile int v       = 5;
   struct ops o         = { dbl };
   int ((*lp)(int))     = fp;
   int ((*la)[2])       = pa;
   int r;

   r = fp(v) + call(lp, (*la)[1]) + o.op(v);
   r += (int)sizeof(*pa) + (int)sizeof(int ((*)[3]));
   return r + (*pa)[0] * 12;
}
