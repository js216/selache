// SPDX-License-Identifier: MIT
// cctest_lacc_c89_struct_alignment.c --- test/c89/struct-alignment.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x20 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

struct point {
    long a, b;
    short d;
    int c;
    char e;
};

struct foo {
    struct point point;
    char c[7];
    union {
        char c;
        void *p;
        struct {
            int i;
        } s;
    } val;
};

int test_main(void) {
    return sizeof(struct foo);
}
