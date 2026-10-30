// SPDX-License-Identifier: GPL-3.0
// cctest_desig_next_subobject.c --- cctest case desig_next_subobject
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7ff */
/* @exp_ticks 0x21 */
/* @sim_err 8 */

/* After a designator, the next positional initializer goes to the
 * subobject that follows the one designated (C99 6.7.8p17), however deep
 * that was: after `.x[0].b = 5`, `6` sets x[1].a.  selcc took it for the
 * member after x, so the list either lost the value or was refused. */

struct pair { int a, b; };
struct outer { struct pair x[3]; int q; };

static struct outer g1 = { .x[0].b = 5, 6 };
static struct outer g2 = { .x[0].b = 5, { 6, 7 }, 8 };
static struct outer g3 = { .x[0] = 1, 2, 3, 4, 5, 6, 7 };
static struct outer g4 = { .x[1].b = 9, .x[0].b = 5, 6 };
static struct { int p; struct pair s; int q; } g5 = { .s.a = 5, 6, 7 };
static int g6[2][2] = { [0][1] = 5, 9, 10 };
static struct outer g7 = { .x[2].a = 1, 2, 3 };

int test_main(void) {
    struct outer l1 = { .x[0].b = 5, 6 };
    struct outer l2 = { .x[0].b = 5, { 6, 7 }, 8 };
    struct outer l3 = { .x[0] = 1, 2, 3, 4, 5, 6, 7 };
    struct { int p; struct pair s; int q; } l5 = { .s.a = 5, 6, 7 };
    int l6[2][2] = { [0][1] = 5, 9, 10 };
    int r = 0;
    r |= (g1.x[1].a == 6) << 0;
    r |= (g2.x[1].b == 7 && g2.x[2].a == 8) << 1;
    r |= (g3.x[2].b == 6 && g3.q == 7) << 2;
    r |= (g4.x[1].a == 6 && g4.x[1].b == 9) << 3;
    r |= (g5.s.b == 6 && g5.q == 7) << 4;
    r |= (g6[1][0] == 9 && g6[1][1] == 10) << 5;
    r |= (g7.x[2].b == 2 && g7.q == 3) << 6;
    r |= (l1.x[1].a == 6) << 7;
    r |= (l2.x[1].b == 7 && l2.x[2].a == 8) << 8;
    r |= (l3.x[2].b == 6 && l3.q == 7) << 9;
    r |= (l5.s.b == 6 && l5.q == 7 && l6[1][0] == 9 && l6[1][1] == 10) << 10;
    return r;
}
