// SPDX-License-Identifier: MIT
// cctest_lacc_c89_promote_unsigned.c --- test/c89/promote-unsigned.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2e */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main(void) {
    unsigned int ui = 12;
    unsigned long ul = 34;

    return ui + ul;
}
