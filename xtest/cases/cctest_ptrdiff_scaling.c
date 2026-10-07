// SPDX-License-Identifier: GPL-3.0
// cctest_ptrdiff_scaling.c --- cctest case ptrdiff_scaling
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x103 */
/* @exp_ticks 0x16 */
/* @sim_err 10.63 */
/* C99 6.5.6p9: the difference of two pointers has type ptrdiff_t, an
   integer.  Lowering used to report the pointer type for it, so an
   addition that followed was taken for pointer arithmetic and scaled
   the integer operand by sizeof(*p): (a - b) * 100 + a->x added
   a->x * 8 rather than a->x. */
struct P { int x, y; };
static struct P pts[4] = { {1,2}, {3,4}, {5,6}, {7,8} };
static int q[8] = { 0,1,2,3,4,5,6,7 };
static volatile int three = 3;
static volatile int six = 6;

int test_main(void)
{
    struct P *a = &pts[three], *b = &pts[1];
    int *c = &q[six], *d = &q[2];
    int acc = (int)((a - b) * 100 + a->x + b->y);

    acc += (int)((c - d) * 10 + *c + *d);
    return acc;
}
