// SPDX-License-Identifier: GPL-3.0
// cctest_init_elided_subobjects.c --- 6.7.8p13, p14, p20: elided braces around strings, struct values and bit-fields
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0x73 */
/* @sim_err 19 */
struct q { int k; int a[2]; int b; };
struct p { int x, y; };
struct s { char c[3]; int k; };
struct bf { int a : 4; int : 3; int b : 5; int c; };
union u { char c[4]; int i; };
struct w { union u v; int k; };
struct q g1[2] = { 1, {2, 3}, 4, 5, {6, 7}, 8 };
struct s g3[2] = { "ab", 1, "cd", 2 };
struct s1 { char c[3]; };
struct s1 g4[2] = { "ab", "cd" };
struct bf g5[2] = { 1, 2, 3, 4, 5, 6 };
struct w g6[2] = { "xyz", 1, "uvw", 2 };
struct s g7[3] = { "ab", 1, [2] = "ef", 3 };
static int check(void)
{
    struct q l1[2] = { 1, {2, 3}, 4, 5, {6, 7}, 8 };
    struct p p0 = { 7, 8 }, p1 = { 9, 10 };
    struct p l2[2] = { p0, p1 };
    struct s l3[2] = { "ab", 1, "cd", 2 };
    static struct s s3[2] = { "gh", 3, "ij", 4 };
    struct bf l5[2] = { 1, 2, 3, 4, 5, 6 };
    struct w l6[2] = { "xyz", 1, "uvw", 2 };
    struct s l7[3] = { "ab", 1, [2] = "ef", 3 };
    if (l1[1].k != 5 || l1[1].a[0] != 6 || l1[1].a[1] != 7 || l1[1].b != 8 || l1[0].b != 4)
        return 1;
    if (g1[1].k != 5 || g1[1].a[0] != 6 || g1[1].a[1] != 7 || g1[1].b != 8 || g1[0].b != 4)
        return 2;
    if (l2[1].x != 9 || l2[1].y != 10 || l2[0].y != 8)
        return 3;
    if (l3[1].c[0] != 'c' || l3[1].c[1] != 'd' || l3[1].k != 2 || l3[0].k != 1)
        return 4;
    if (g3[1].c[0] != 'c' || g3[1].k != 2 || g3[0].k != 1 || g3[0].c[1] != 'b')
        return 5;
    if (g4[1].c[0] != 'c' || g4[1].c[1] != 'd' || g4[0].c[1] != 'b')
        return 6;
    if (s3[1].c[0] != 'i' || s3[1].k != 4 || s3[0].k != 3)
        return 7;
    if (l5[0].b != 2 || l5[0].c != 3 || l5[1].a != 4 || l5[1].b != 5 || l5[1].c != 6)
        return 8;
    if (g5[0].b != 2 || g5[0].c != 3 || g5[1].a != 4 || g5[1].b != 5 || g5[1].c != 6)
        return 9;
    if (l6[1].v.c[0] != 'u' || l6[1].k != 2 || l6[0].k != 1 || g6[1].v.c[2] != 'w' || g6[1].k != 2)
        return 10;
    if (l7[1].k != 0 || l7[2].c[0] != 'e' || l7[2].k != 3 || g7[2].k != 3 || g7[0].k != 1)
        return 11;
    return 0;
}
int test_main(void)
{
    int r = check();
    return r ? r : 0x2A;
}
