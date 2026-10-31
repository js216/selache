// SPDX-License-Identifier: MIT
// cctest_lacc_c89_array_reverse_index.c --- test/c89/array-reverse-index.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

int test_main(void) {
    char c[2] = {1, 2};
    return 1[c];
}
