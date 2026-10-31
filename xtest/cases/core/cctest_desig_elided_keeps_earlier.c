// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_desig_elided_keeps_earlier.c --- an elided scalar overrides nothing
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 8 */

/* After [0].x[2].b = 10 the positional 11 sets y[1].x[0].a, the next
   scalar; y[1].x[0].b keeps the 5 set before (C99 6.7.8p17, p20; 8cc
   initializer.c). */

struct S { int a, b; };
struct T { struct S x[3]; };
int test_main(void)
{
    struct T y[2] = {
        [1].x[0].b = 5, 6, 7, 8, 9,
        [0].x[2].b = 10, 11
    };
    volatile int k = 0;
    if (y[1].x[0].b != 5) return 1;
    if (y[1].x[0].a != 11) return 2;
    if (y[0].x[2].b != 10) return 3;
    if (y[1].x[1].a != 6 + k) return 4;
    return 0;
}
