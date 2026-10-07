// SPDX-License-Identifier: GPL-3.0
// cctest_file_scope_complit.c --- cctest case file_scope_complit
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1b2 */
/* @exp_ticks 0x19 */
/* @sim_err 10.50 */
/* C99 6.5.2.5p5-6: a compound literal at file scope denotes an object with
   static storage duration.  An array one decays to a pointer to its first
   element, so the pointer must hold that object's address; the literal's
   words used to be packed into the pointer slot instead. */
struct P { int x, y; };

static int *pi = (int[]){ 1, 2, 3 };
static const int *pc = (const int[]){ 4, 5, 6 };
static char *ps = (char[]){ 'h', 'i', 0 };
static struct P *pp = &(struct P){ 3, 4 };
static int *pv = &(int){ 42 };

int test_main(void)
{
    int acc = pi[0] * 100 + pi[2];

    acc += pc[0] * 10 + pc[2];
    acc += ps[0] + ps[1];
    acc += pp->x * 10 + pp->y;
    acc += *pv;
    return acc;
}
