// SPDX-License-Identifier: MIT
// cctest_lacc_c89_bitwise_complement.c --- test/c89/bitwise-complement.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xffffffe4 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main(void) {
    int i = 23;
    unsigned char c = 3;

    return ~i + ~c;
}
