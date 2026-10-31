// SPDX-License-Identifier: MIT
// cctest_lacc_c89_float_compare.c --- test/c89/float-compare.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1 */
/* @exp_ticks 0x21 */
/* @sim_err 8 */

#include <assert.h>

int test_main(void) {
    float f = 5.67f, g = 5.97f;
    double d = 3.87, p = 12.9;

    do {
        assert(f < g);
        assert(p > f);
        assert(f == f);
        assert(p >= d);
    } while (p < f);

    return p >= d;
}
