// SPDX-License-Identifier: MIT
// cctest_lacc_c89_return_point.c --- test/c89/return-point.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x5 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

/* Takes up more than two eightbytes, thus must be returned by memory and not
 * registers.
 */
struct point {
    long x, y, z;
} points[] = {
    {1, 2, 3},
    {4, 5, 6}
};

struct point getPoint(int i) {
    return points[i];
}

int test_main(void) {
    struct point p = getPoint(1);
    return p.y;
}
